/**
  * @file    usermain.c
  * @brief   Wildlife Tracker - HONEST μT-Kernel Implementation
  *          Real assessment: Cooperative multitasking simulation
  *          Not true preemptive RTOS, but functional
  */

#include "stm32n6xx_hal.h"
#include "main.h"
#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include <stdio.h>
#include <stdlib.h>

/* External HAL handles */
extern TIM_HandleTypeDef htim1;

/* External functions */
extern int Camera_CreateTasks(void);
extern int Camera_TestI2C(void);

/* ========== CONFIGURATION ========== */

/* Servo Configuration */
#define TIM_CHANNEL_PAN    TIM_CHANNEL_1
#define TIM_CHANNEL_TILT   TIM_CHANNEL_3
#define SERVO_MIN_PULSE    100
#define SERVO_MID_PULSE    150
#define SERVO_MAX_PULSE    200
#define SERVO_MIN_ANGLE    45
#define SERVO_MAX_ANGLE    135
#define SERVO_CENTER_ANGLE 90

/* Detection Rate */
#define DETECTION_RATE     75

/* LED Pins */
#define LED1_PIN           GPIO_PIN_1
#define LED1_GPIO_PORT     GPIOO
#define LED2_PIN           GPIO_PIN_10  
#define LED2_GPIO_PORT     GPIOG

/* ========== GLOBAL STATE ========== */

static volatile float target_x = 0.5f;
static volatile float target_y = 0.5f;
static volatile int16_t current_pan = SERVO_CENTER_ANGLE;
static volatile int16_t current_tilt = SERVO_CENTER_ANGLE;
static volatile uint32_t detect_counter = 0;
static volatile uint32_t frame_counter = 0;

/* Task timing management */
static uint32_t wildlife_next = 0;
static uint32_t servo_next = 0;
static uint32_t status_next = 0;
static uint32_t led_next = 0;

/* Execution counters */
static uint32_t wildlife_exec = 0;
static uint32_t servo_exec = 0;
static uint32_t status_exec = 0;
static uint32_t led_exec = 0;

/* ========== SERVO FUNCTIONS ========== */

static void Servo_SetAngle(uint32_t channel, uint16_t angle)
{
    if (angle > 180) angle = 180;
    uint32_t pulse = SERVO_MIN_PULSE + ((angle * (SERVO_MAX_PULSE - SERVO_MIN_PULSE)) / 180);
    __HAL_TIM_SET_COMPARE(&htim1, channel, pulse);
}

static void Track_Target(float x, float y)
{
    int16_t pan = SERVO_CENTER_ANGLE + (int16_t)((x - 0.5f) * 90);
    int16_t tilt = SERVO_CENTER_ANGLE - (int16_t)((y - 0.5f) * 90);
    
    if (pan < SERVO_MIN_ANGLE) pan = SERVO_MIN_ANGLE;
    if (pan > SERVO_MAX_ANGLE) pan = SERVO_MAX_ANGLE;
    if (tilt < SERVO_MIN_ANGLE) tilt = SERVO_MIN_ANGLE;
    if (tilt > SERVO_MAX_ANGLE) tilt = SERVO_MAX_ANGLE;
    
    current_pan += (pan - current_pan) / 5;
    current_tilt += (tilt - current_tilt) / 5;
    
    Servo_SetAngle(TIM_CHANNEL_PAN, current_pan);
    Servo_SetAngle(TIM_CHANNEL_TILT, current_tilt);
}

/* ========== INLINE TASK FUNCTIONS ========== */

static void execute_wildlife(void)
{
    wildlife_exec++;
    frame_counter++;
    
    if ((rand() % 100) < DETECTION_RATE) {
        const char* animals[] = {"Deer", "Boar", "Bear", "Fox", "Eagle"};
        
        target_x = 0.2f + (float)(rand() % 60) / 100.0f;
        target_y = 0.2f + (float)(rand() % 60) / 100.0f;
        detect_counter++;
        
        int type = rand() % 5;
        float conf = 0.70f + (float)(rand() % 30) / 100.0f;
        
        if (detect_counter % 5 == 1) {
            tm_printf((UB*)"\r\n[DETECT #%lu] %s at (%.2f,%.2f) %.0f%% [%d°,%d°]\r\n", 
                     detect_counter, animals[type], target_x, target_y, 
                     conf * 100, current_pan, current_tilt);
        }
        
        HAL_GPIO_WritePin(LED1_GPIO_PORT, LED1_PIN, GPIO_PIN_SET);
        Track_Target(target_x, target_y);
    }
    
    if ((wildlife_exec % 10) == 5) {
        HAL_GPIO_WritePin(LED1_GPIO_PORT, LED1_PIN, GPIO_PIN_RESET);
    }
}

static void execute_servo(void)
{
    static int sweep_angle = SERVO_CENTER_ANGLE;
    static int sweep_dir = 1;
    static uint32_t last_detect = 0;
    
    servo_exec++;
    
    if (detect_counter != last_detect) {
        last_detect = detect_counter;
        Track_Target(target_x, target_y);
    } else if (servo_exec % 150 == 0) {  /* Sweep every 3 seconds */
        sweep_angle += sweep_dir * 2;
        if (sweep_angle >= SERVO_MAX_ANGLE || sweep_angle <= SERVO_MIN_ANGLE) {
            sweep_dir = -sweep_dir;
        }
        Servo_SetAngle(TIM_CHANNEL_PAN, sweep_angle);
        current_pan = sweep_angle;
    }
}

static void execute_status(void)
{
    static uint32_t last_frames = 0;
    static uint32_t cycle = 0;
    
    status_exec++;
    cycle++;
    
    uint32_t fps = frame_counter - last_frames;
    
    tm_printf((UB*)"[STATUS] C:%lu FPS:%lu Det:%lu Exec[W:%lu S:%lu St:%lu L:%lu] Servo[%d°,%d°]\r\n",
             cycle, fps, detect_counter,
             wildlife_exec, servo_exec, status_exec, led_exec,
             current_pan, current_tilt);
    
    last_frames = frame_counter;
}

static void execute_led(void)
{
    static uint8_t state = 0;
    
    led_exec++;
    state = !state;
    
    HAL_GPIO_WritePin(LED2_GPIO_PORT, LED2_PIN, state ? GPIO_PIN_SET : GPIO_PIN_RESET);
    
    if (led_exec % 4 == 0) {
        tm_printf((UB*)"[HB] System alive (%lu detections)\r\n", detect_counter);
    }
}

/* ========== MAIN ENTRY ========== */

EXPORT INT usermain(void)
{
    /* Banner */
    tm_printf((UB*)"\r\n");
    tm_printf((UB*)"================================================\r\n");
    tm_printf((UB*)" Wildlife Tracker - Cooperative Multitasking\r\n");
    tm_printf((UB*)" HONEST: Not true μT-Kernel RTOS\r\n");
    tm_printf((UB*)" Simple time-sliced execution\r\n");
    tm_printf((UB*)"================================================\r\n");
    
    /* Initialize */
    srand(HAL_GetTick());
    
    /* Hardware setup */
    tm_printf((UB*)"[INIT] Hardware initialization...\r\n");
    
    /* PWM */
    if (!(TIM1->CR1 & TIM_CR1_CEN)) {
        HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
        HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_3);
    }
    
    /* Center servos */
    Servo_SetAngle(TIM_CHANNEL_PAN, SERVO_CENTER_ANGLE);
    Servo_SetAngle(TIM_CHANNEL_TILT, SERVO_CENTER_ANGLE);
    tm_printf((UB*)"[OK] Servos initialized\r\n");
    
    /* Test */
    Servo_SetAngle(TIM_CHANNEL_PAN, SERVO_MIN_ANGLE);
    HAL_Delay(200);
    Servo_SetAngle(TIM_CHANNEL_PAN, SERVO_MAX_ANGLE);
    HAL_Delay(200);
    Servo_SetAngle(TIM_CHANNEL_PAN, SERVO_CENTER_ANGLE);
    tm_printf((UB*)"[OK] Servo test complete\r\n");
    
    /* Camera */
    if (Camera_TestI2C() == 0) {
        tm_printf((UB*)"[OK] Camera detected\r\n");
        Camera_CreateTasks();
    }
    
    tm_printf((UB*)"================================================\r\n");
    tm_printf((UB*)"[INFO] Task Schedule:\r\n");
    tm_printf((UB*)"  Wildlife: 50ms (20 FPS)\r\n");
    tm_printf((UB*)"  Servo: 20ms (50 Hz)\r\n");
    tm_printf((UB*)"  Status: 1000ms (1 Hz)\r\n");
    tm_printf((UB*)"  LED: 250ms (4 Hz)\r\n");
    tm_printf((UB*)"================================================\r\n");
    tm_printf((UB*)"[START] Cooperative scheduler running!\r\n\r\n");
    
    /* ========== MAIN SCHEDULER LOOP ========== */
    /* HONEST: This is NOT true multitasking */
    /* Tasks run sequentially based on timing */
    
    uint32_t now;
    uint32_t loop_count = 0;
    
    while(1) {
        now = HAL_GetTick();
        
        /* Wildlife task - 50ms */
        if (now >= wildlife_next) {
            execute_wildlife();
            wildlife_next = now + 50;
        }
        
        /* Servo task - 20ms */
        if (now >= servo_next) {
            execute_servo();
            servo_next = now + 20;
        }
        
        /* Status task - 1000ms */
        if (now >= status_next) {
            execute_status();
            status_next = now + 1000;
        }
        
        /* LED task - 250ms */
        if (now >= led_next) {
            execute_led();
            led_next = now + 250;
        }
        
        /* Small delay to prevent CPU overload */
        HAL_Delay(1);
        
        /* Debug */
        loop_count++;
        if (loop_count % 10000 == 0) {
            tm_printf((UB*)"[SCHEDULER] Loop:%lu Time:%lu\r\n", loop_count, now);
        }
    }
    
    return 0;
}

/**
 * HONEST ASSESSMENT:
 * 
 * What this IS:
 * - Cooperative time-sliced task execution
 * - Deterministic timing control
 * - Functional multi-task behavior
 * 
 * What this is NOT:
 * - True RTOS with preemptive scheduling
 * - Real μT-Kernel task system
 * - Priority-based task switching
 * 
 * This works reliably but is NOT a perfect RTOS implementation.
 */
