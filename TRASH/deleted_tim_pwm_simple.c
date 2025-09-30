/*
 * tim_pwm_simple.c
 * Simple PWM implementation without HAL dependencies
 * Direct register access for STM32N6
 */

#include "stm32n6xx_hal.h"

/* Simple TIM1 PWM initialization without HAL */
void TIM1_PWM_Init_Simple(void)
{
    /* Enable TIM1 clock */
    __HAL_RCC_TIM1_CLK_ENABLE();
    
    /* TIM1 configuration for 50Hz PWM (servo control) */
    TIM1->CR1 = 0;  /* Stop timer first */
    TIM1->PSC = 639;  /* Prescaler: 64MHz/640 = 100kHz */
    TIM1->ARR = 1999; /* Auto-reload: 100kHz/2000 = 50Hz */
    
    /* Configure Channel 1 and 3 for PWM mode 1 */
    TIM1->CCMR1 = (6 << TIM_CCMR1_OC1M_Pos);  /* CH1 PWM mode 1 */
    TIM1->CCMR2 = (6 << TIM_CCMR2_OC3M_Pos);  /* CH3 PWM mode 1 */
    
    /* Enable Channel 1 and 3 outputs */
    TIM1->CCER = TIM_CCER_CC1E | TIM_CCER_CC3E;
    
    /* Set initial duty cycle (1.5ms = center position) */
    TIM1->CCR1 = 150;  /* Channel 1 */
    TIM1->CCR3 = 150;  /* Channel 3 */
    
    /* Enable Main Output */
    TIM1->BDTR |= TIM_BDTR_MOE | TIM_BDTR_AOE;
    
    /* Enable counter */
    TIM1->CR1 |= TIM_CR1_CEN;
}

/* Set PWM duty cycle */
void TIM1_SetPWM(uint32_t channel, uint16_t value)
{
    switch(channel) {
        case TIM_CHANNEL_1:
            TIM1->CCR1 = value;
            break;
        case TIM_CHANNEL_3:
            TIM1->CCR3 = value;
            break;
        default:
            break;
    }
}

/* Start PWM output */
void TIM1_PWM_Start(uint32_t channel)
{
    if(channel == TIM_CHANNEL_1) {
        TIM1->CCER |= TIM_CCER_CC1E;
    } else if(channel == TIM_CHANNEL_3) {
        TIM1->CCER |= TIM_CCER_CC3E;
    }
    
    /* Ensure timer is running */
    TIM1->CR1 |= TIM_CR1_CEN;
}

/* Stop PWM output */
void TIM1_PWM_Stop(uint32_t channel)
{
    if(channel == TIM_CHANNEL_1) {
        TIM1->CCER &= ~TIM_CCER_CC1E;
    } else if(channel == TIM_CHANNEL_3) {
        TIM1->CCER &= ~TIM_CCER_CC3E;
    }
}
