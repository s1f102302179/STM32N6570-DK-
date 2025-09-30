/*
 * wildlife_deterrent_system.c
 * Wildlife Detection and Deterrent System
 * Dual-mode implementation for deer/boar detection
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include <string.h>

/* ========================================================================
 * System Architecture for Wildlife Deterrent
 * 
 * Mode 1: AI Detection Mode (Object Detection Firmware)
 *   - YOLO model trained for deer/boar detection
 *   - Outputs detection coordinates to shared memory
 *   - Runs for 5 seconds, then switches to control mode
 * 
 * Mode 2: Control Mode (μT-Kernel)
 *   - Reads detection results from shared memory
 *   - Controls pan/tilt to track target
 *   - Activates deterrent (LED/future laser)
 *   - Sends LINE notifications
 * ======================================================================== */

/* Shared memory for inter-mode communication */
#define SHARED_MEM_ADDR     0x38800100  /* Backup SRAM */

typedef struct {
    uint32_t magic;         /* 0xDEADBEEF when valid */
    uint32_t timestamp;     /* Detection time */
    uint8_t  animal_type;   /* 0=none, 1=deer, 2=boar */
    uint16_t center_x;      /* Target center X (0-640) */
    uint16_t center_y;      /* Target center Y (0-480) */
    uint16_t width;         /* Bounding box width */
    uint16_t height;        /* Bounding box height */
    uint8_t  confidence;    /* Detection confidence (0-100) */
} DetectionResult_t;

static volatile DetectionResult_t* detection = (DetectionResult_t*)SHARED_MEM_ADDR;

/* Pan/Tilt servo configuration */
#define PAN_SERVO_CENTER    150  /* 1.5ms pulse */
#define PAN_SERVO_MIN       50   /* 0.5ms pulse */
#define PAN_SERVO_MAX       250  /* 2.5ms pulse */
#define TILT_SERVO_CENTER   150
#define TILT_SERVO_MIN      100
#define TILT_SERVO_MAX      200

/* Deterrent LED configuration */
#define DETERRENT_LED_PORT  GPIOE
#define DETERRENT_LED_PIN   GPIO_PIN_0  /* High power LED */

/* System state */
typedef enum {
    STATE_IDLE = 0,
    STATE_SCANNING,
    STATE_TRACKING,
    STATE_DETERRING,
    STATE_NOTIFYING
} SystemState_t;

static SystemState_t system_state = STATE_IDLE;
static int pan_position = PAN_SERVO_CENTER;
static int tilt_position = TILT_SERVO_CENTER;

/* ========================================================================
 * Pan/Tilt Control Functions
 * ======================================================================== */

static void PanTilt_Init(void)
{
    tm_printf((UB*)"\n[PANTILT] Initializing servos\n");
    
    /* TIM1 for Pan (CH1), TIM3 for Tilt (CH1) */
    __HAL_RCC_TIM3_CLK_ENABLE();
    
    /* Configure TIM3 for 50Hz PWM */
    TIM3->PSC = 639;    /* 64MHz/640 = 100kHz */
    TIM3->ARR = 1999;   /* 100kHz/2000 = 50Hz */
    TIM3->CCR1 = TILT_SERVO_CENTER;
    TIM3->CCMR1 = (6 << 4);  /* PWM mode 1 */
    TIM3->CCER = TIM_CCER_CC1E;
    TIM3->CR1 |= TIM_CR1_CEN;
    
    /* Set initial positions */
    TIM1->CCR1 = PAN_SERVO_CENTER;
    TIM3->CCR1 = TILT_SERVO_CENTER;
    
    tm_printf((UB*)"  Pan/Tilt at center position\n");
}

static void PanTilt_MoveTo(int pan, int tilt)
{
    /* Limit servo positions */
    if(pan < PAN_SERVO_MIN) pan = PAN_SERVO_MIN;
    if(pan > PAN_SERVO_MAX) pan = PAN_SERVO_MAX;
    if(tilt < TILT_SERVO_MIN) tilt = TILT_SERVO_MIN;
    if(tilt > TILT_SERVO_MAX) tilt = TILT_SERVO_MAX;
    
    /* Smooth movement */
    int pan_step = (pan - pan_position) / 10;
    int tilt_step = (tilt - tilt_position) / 10;
    
    for(int i = 0; i < 10; i++) {
        pan_position += pan_step;
        tilt_position += tilt_step;
        
        TIM1->CCR1 = pan_position;
        TIM3->CCR1 = tilt_position;
        
        HAL_Delay(20);  /* Smooth movement */
    }
    
    /* Final position */
    pan_position = pan;
    tilt_position = tilt;
    TIM1->CCR1 = pan_position;
    TIM3->CCR1 = tilt_position;
}

static void PanTilt_TrackTarget(uint16_t x, uint16_t y)
{
    /* Convert pixel coordinates to servo positions */
    /* X: 0-640 pixels -> 50-250 servo */
    /* Y: 0-480 pixels -> 100-200 servo */
    
    int pan_target = PAN_SERVO_MIN + (x * (PAN_SERVO_MAX - PAN_SERVO_MIN)) / 640;
    int tilt_target = TILT_SERVO_MIN + (y * (TILT_SERVO_MAX - TILT_SERVO_MIN)) / 480;
    
    tm_printf((UB*)"[TRACK] Moving to (%d,%d) -> Pan:%d Tilt:%d\n", 
              x, y, pan_target, tilt_target);
    
    PanTilt_MoveTo(pan_target, tilt_target);
}

/* ========================================================================
 * Deterrent Control
 * ======================================================================== */

static void Deterrent_Init(void)
{
    GPIO_InitTypeDef GPIO_InitStruct = {0};
    
    __HAL_RCC_GPIOE_CLK_ENABLE();
    
    /* Configure high-power LED pin */
    GPIO_InitStruct.Pin = DETERRENT_LED_PIN;
    GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
    GPIO_InitStruct.Pull = GPIO_NOPULL;
    GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_HIGH;
    HAL_GPIO_Init(DETERRENT_LED_PORT, &GPIO_InitStruct);
    
    HAL_GPIO_WritePin(DETERRENT_LED_PORT, DETERRENT_LED_PIN, GPIO_PIN_RESET);
    
    tm_printf((UB*)"[DETERRENT] LED initialized\n");
}

static void Deterrent_Activate(uint8_t animal_type)
{
    tm_printf((UB*)"[DETERRENT] Activating for %s\n", 
              animal_type == 1 ? "DEER" : "BOAR");
    
    /* Different patterns for different animals */
    if(animal_type == 1) {
        /* Deer: Rapid flashing */
        for(int i = 0; i < 20; i++) {
            HAL_GPIO_TogglePin(DETERRENT_LED_PORT, DETERRENT_LED_PIN);
            HAL_Delay(50);
        }
    } else if(animal_type == 2) {
        /* Boar: Long pulses */
        for(int i = 0; i < 5; i++) {
            HAL_GPIO_WritePin(DETERRENT_LED_PORT, DETERRENT_LED_PIN, GPIO_PIN_SET);
            HAL_Delay(500);
            HAL_GPIO_WritePin(DETERRENT_LED_PORT, DETERRENT_LED_PIN, GPIO_PIN_RESET);
            HAL_Delay(200);
        }
    }
    
    HAL_GPIO_WritePin(DETERRENT_LED_PORT, DETERRENT_LED_PIN, GPIO_PIN_RESET);
}

/* ========================================================================
 * Detection Result Processing
 * ======================================================================== */

static int Process_Detection(void)
{
    /* Check for valid detection data */
    if(detection->magic != 0xDEADBEEF) {
        return 0;  /* No valid detection */
    }
    
    /* Check timestamp (within last 5 seconds) */
    uint32_t current_time = HAL_GetTick();
    if((current_time - detection->timestamp) > 5000) {
        return 0;  /* Detection too old */
    }
    
    /* Process based on animal type */
    if(detection->animal_type > 0 && detection->confidence > 70) {
        tm_printf((UB*)"\n[DETECTION] %s detected!\n", 
                  detection->animal_type == 1 ? "DEER" : "BOAR");
        tm_printf((UB*)"  Position: (%d,%d)\n", 
                  detection->center_x, detection->center_y);
        tm_printf((UB*)"  Size: %dx%d\n", 
                  detection->width, detection->height);
        tm_printf((UB*)"  Confidence: %d%%\n", 
                  detection->confidence);
        
        return 1;
    }
    
    return 0;
}

/* ========================================================================
 * LINE Notify Stub (requires WiFi module)
 * ======================================================================== */

static void LINE_SendNotification(uint8_t animal_type, uint16_t x, uint16_t y)
{
    tm_printf((UB*)"\n[LINE] Notification would be sent:\n");
    tm_printf((UB*)"  Type: %s\n", animal_type == 1 ? "Deer" : "Boar");
    tm_printf((UB*)"  Location: (%d,%d)\n", x, y);
    tm_printf((UB*)"  Time: %d\n", HAL_GetTick());
    
    /* WiFi module communication would go here */
    /* ESP32 or similar for HTTPS POST to LINE API */
}

/* ========================================================================
 * Main Wildlife System Control
 * ======================================================================== */

void Wildlife_System_Init(void)
{
    tm_printf((UB*)"\n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    tm_printf((UB*)"   WILDLIFE DETERRENT SYSTEM\n");
    tm_printf((UB*)"   Deer/Boar Detection & Tracking\n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    
    /* Initialize subsystems */
    PanTilt_Init();
    Deterrent_Init();
    
    /* Clear shared memory */
    memset((void*)detection, 0, sizeof(DetectionResult_t));
    
    /* Note: Using static memory for data persistence */
    /* Backup SRAM not available in current configuration */
    
    tm_printf((UB*)"\n[SYSTEM] Wildlife deterrent ready\n");
    tm_printf((UB*)"  Mode: μT-Kernel Control\n");
    tm_printf((UB*)"  Waiting for AI detection data...\n");
    
    system_state = STATE_SCANNING;
}

void Wildlife_System_Process(void)
{
    static uint32_t last_check = 0;
    static int scan_direction = 1;
    uint32_t current_time = HAL_GetTick();
    
    /* Process every 100ms */
    if((current_time - last_check) < 100) return;
    last_check = current_time;
    
    switch(system_state) {
        case STATE_SCANNING:
            /* Scanning motion when no detection */
            pan_position += (10 * scan_direction);
            if(pan_position >= PAN_SERVO_MAX || pan_position <= PAN_SERVO_MIN) {
                scan_direction = -scan_direction;
            }
            TIM1->CCR1 = pan_position;
            
            /* Check for detection */
            if(Process_Detection()) {
                system_state = STATE_TRACKING;
            }
            break;
            
        case STATE_TRACKING:
            /* Track detected animal */
            PanTilt_TrackTarget(detection->center_x, detection->center_y);
            system_state = STATE_DETERRING;
            break;
            
        case STATE_DETERRING:
            /* Activate deterrent */
            Deterrent_Activate(detection->animal_type);
            system_state = STATE_NOTIFYING;
            break;
            
        case STATE_NOTIFYING:
            /* Send notification */
            LINE_SendNotification(detection->animal_type, 
                                 detection->center_x, 
                                 detection->center_y);
            
            /* Clear detection and return to scanning */
            detection->magic = 0;
            system_state = STATE_SCANNING;
            break;
            
        default:
            system_state = STATE_SCANNING;
            break;
    }
}

/* ========================================================================
 * Mode Switching for AI Detection
 * ======================================================================== */

void Wildlife_RequestAIDetection(void)
{
    tm_printf((UB*)"\n[AI MODE] Requesting animal detection\n");
    tm_printf((UB*)"  Switching to Object Detection mode...\n");
    
    /* Set flag for AI mode */
    *(uint32_t*)0x38800000 = 0x87654321;  /* MODE_OBJECT_DETECT */
    
    tm_printf((UB*)"  Please flash Object Detection firmware\n");
    tm_printf((UB*)"  Detection will run for 5 seconds\n");
    tm_printf((UB*)"  Then auto-return to control mode\n");
    
    /* Reset to load AI firmware */
    HAL_Delay(1000);
    NVIC_SystemReset();
}

/* ========================================================================
 * Test Functions
 * ======================================================================== */

void Wildlife_Test_Tracking(void)
{
    tm_printf((UB*)"\n[TEST] Simulating animal detection\n");
    
    /* Simulate deer detection */
    detection->magic = 0xDEADBEEF;
    detection->timestamp = HAL_GetTick();
    detection->animal_type = 1;  /* Deer */
    detection->center_x = 320;
    detection->center_y = 240;
    detection->width = 150;
    detection->height = 200;
    detection->confidence = 85;
    
    tm_printf((UB*)"  Simulated DEER at center\n");
    
    /* Process detection */
    Wildlife_System_Process();
    HAL_Delay(3000);
    
    /* Simulate boar detection */
    detection->timestamp = HAL_GetTick();
    detection->animal_type = 2;  /* Boar */
    detection->center_x = 100;
    detection->center_y = 300;
    detection->confidence = 92;
    
    tm_printf((UB*)"  Simulated BOAR at left\n");
    Wildlife_System_Process();
}
