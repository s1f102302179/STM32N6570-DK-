/*
 *----------------------------------------------------------------------
 *    micro T-Kernel 3.0 BSP 2.0
 *    Device Driver Initialization for STM32N6570-DK
 *
 *    Copyright (C) 2025 by Project HQ
 *    This software is distributed under the T-License 2.1.
 *----------------------------------------------------------------------
 */

#include <sys/machine.h>
#include <tk/tkernel.h>
#include "stm32n6xx_hal.h"

/* PWM Control Functions - forward declarations */
HAL_StatusTypeDef TIM1_PWM_Start(void);
HAL_StatusTypeDef TIM1_PWM_Stop(void);

#ifdef USE_TMONITOR
#include <tm/tmonitor.h>
#endif

/* External HAL handles (defined in main.c) */
#ifdef DEVCNF_USE_HAL_ADC
extern ADC_HandleTypeDef hadc1;
extern ADC_HandleTypeDef hadc2;
#endif

#ifdef DEVCNF_USE_HAL_IIC
extern I2C_HandleTypeDef hi2c1;
#endif

extern TIM_HandleTypeDef htim1;  /* For PWM/Servo control */

/* Forward declarations for device drivers (stub implementation) */
#ifdef DEVCNF_USE_HAL_ADC
LOCAL ER dev_init_hal_adc(UW unit, ADC_HandleTypeDef *hadc);
#endif

#ifdef DEVCNF_USE_HAL_IIC
LOCAL ER dev_init_hal_i2c(UW unit, I2C_HandleTypeDef *hi2c);
#endif

/*
 * Servo/PWM driver initialization (Custom for this project)
 */
LOCAL ER dev_init_servo_pwm(void)
{
	ER err = E_OK;
	
#ifdef USE_TMONITOR
	tm_printf((UB*)"Initializing Servo PWM drivers\n");
#endif
	
	/* PWM channels are already started in main.c */
	/* Here we would register them as T-Kernel devices if needed */
	
	return err;
}

/*
 * knl_start_device - Initialize all device drivers
 * Called during μT-Kernel startup
 */
EXPORT ER knl_start_device(void)
{
	ER err = E_OK;
	
#ifdef USE_TMONITOR
	tm_printf((UB*)"Starting device drivers for STM32N6570-DK\n");
#endif

#ifdef DEVCNF_USE_HAL_ADC
	/* Initialize ADC devices for Arduino compatible pins */
	/* A0-A5: ADC2_18, ADC1_10, ADC1_11, ADC1_13, ADC1_16, ADC1_8 */
	
	/* Note: For STM32N6570 with TrustZone, RIFSC configuration is required */
	/* This should be done in MX_ADC1_Init() in main.c */
	
	#ifdef USE_TMONITOR
		tm_printf((UB*)"Initializing ADC drivers\n");
	#endif
	
	/* Unit 0: ADC1 */
	err = dev_init_hal_adc(0, &hadc1);
	if(err < E_OK) {
		#ifdef USE_TMONITOR
			tm_printf((UB*)"Failed to initialize ADC1: %d\n", err);
		#endif
		return err;
	}
	
	/* Unit 1: ADC2 */
	err = dev_init_hal_adc(1, &hadc2);
	if(err < E_OK) {
		#ifdef USE_TMONITOR
			tm_printf((UB*)"Failed to initialize ADC2: %d\n", err);
		#endif
		return err;
	}
#endif /* DEVCNF_USE_HAL_ADC */

#ifdef DEVCNF_USE_HAL_IIC
	/* Initialize I2C device */
	/* Arduino I2C: PH9/I2C1_SCL, PC1/I2C1_SDA */
	
	#ifdef USE_TMONITOR
		tm_printf((UB*)"Initializing I2C driver\n");
	#endif
	
	err = dev_init_hal_i2c(0, &hi2c1);
	if(err < E_OK) {
		#ifdef USE_TMONITOR
			tm_printf((UB*)"Failed to initialize I2C1: %d\n", err);
		#endif
		return err;
	}
#endif /* DEVCNF_USE_HAL_IIC */

	/* Initialize custom servo PWM driver */
	err = dev_init_servo_pwm();
	if(err < E_OK) {
		#ifdef USE_TMONITOR
			tm_printf((UB*)"Failed to initialize Servo PWM: %d\n", err);
		#endif
		return err;
	}

#ifdef USE_TMONITOR
	tm_printf((UB*)"Device driver initialization completed\n");
#endif

	return err;
}

/*
 * knl_finish_device - Finalize all device drivers
 * Called during μT-Kernel shutdown
 */
EXPORT ER knl_finish_device(void)
{
	/* Stop PWM outputs using PWM control module */
	TIM1_PWM_Stop();
	
	return E_OK;
}

/*
 * Stub functions for device drivers (temporary implementation)
 * These should be replaced with actual driver implementations
 */
#ifdef DEVCNF_USE_HAL_ADC
LOCAL ER dev_init_hal_adc(UW unit, ADC_HandleTypeDef *hadc)
{
	/* Stub implementation - actual driver would register with device manager */
	if(unit >= 2) return E_PAR;
	if(hadc == NULL && unit < 2) return E_PAR;
	
	#ifdef USE_TMONITOR
		tm_printf((UB*)"ADC unit %d registered\n", unit);
	#endif
	
	return E_OK;
}
#endif

#ifdef DEVCNF_USE_HAL_IIC
LOCAL ER dev_init_hal_i2c(UW unit, I2C_HandleTypeDef *hi2c)
{
	/* Stub implementation - actual driver would register with device manager */
	if(unit >= 1) return E_PAR;
	if(hi2c == NULL) return E_PAR;
	
	#ifdef USE_TMONITOR
		tm_printf((UB*)"I2C unit %d registered\n", unit);
	#endif
	
	return E_OK;
}
#endif
