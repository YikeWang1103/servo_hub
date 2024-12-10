/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under Ultimate Liberty license
  * SLA0044, the "License"; You may not use this file except in compliance with
  * the License. You may obtain a copy of the License at:
  *                             www.st.com/SLA0044
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __MAIN_H
#define __MAIN_H

#ifdef __cplusplus
extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "stm32f4xx_hal.h"
#include "stm32f4xx_ll_spi.h"
#include "stm32f4xx_ll_bus.h"
#include "stm32f4xx_ll_cortex.h"
#include "stm32f4xx_ll_rcc.h"
#include "stm32f4xx_ll_system.h"
#include "stm32f4xx_ll_utils.h"
#include "stm32f4xx_ll_pwr.h"
#include "stm32f4xx_ll_gpio.h"
#include "stm32f4xx_ll_dma.h"

#include "stm32f4xx_ll_exti.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Exported types ------------------------------------------------------------*/
/* USER CODE BEGIN ET */

/* USER CODE END ET */

/* Exported constants --------------------------------------------------------*/
/* USER CODE BEGIN EC */

/* USER CODE END EC */

/* Exported macro ------------------------------------------------------------*/
/* USER CODE BEGIN EM */

/* USER CODE END EM */

/* Exported functions prototypes ---------------------------------------------*/
void Error_Handler(void);

/* USER CODE BEGIN EFP */

/* USER CODE END EFP */

/* Private defines -----------------------------------------------------------*/
#define MCU_OUTPUT3_Pin GPIO_PIN_3
#define MCU_OUTPUT3_GPIO_Port GPIOE
#define MCU_OUTPUT4_Pin GPIO_PIN_4
#define MCU_OUTPUT4_GPIO_Port GPIOE
#define MCU_BRAKE_OUT_Pin GPIO_PIN_5
#define MCU_BRAKE_OUT_GPIO_Port GPIOE
#define MCU_INPUT6_Pin GPIO_PIN_6
#define MCU_INPUT6_GPIO_Port GPIOE
#define MCU_INPUT7_Pin GPIO_PIN_13
#define MCU_INPUT7_GPIO_Port GPIOC
#define MCU_INPUT8_Pin GPIO_PIN_14
#define MCU_INPUT8_GPIO_Port GPIOC
#define LED_Pin GPIO_PIN_15
#define LED_GPIO_Port GPIOC
#define MCU_NTC_FB_Pin GPIO_PIN_0
#define MCU_NTC_FB_GPIO_Port GPIOC
#define IW_FB_Pin GPIO_PIN_1
#define IW_FB_GPIO_Port GPIOC
#define IV_FB_Pin GPIO_PIN_2
#define IV_FB_GPIO_Port GPIOC
#define IU_FB_Pin GPIO_PIN_3
#define IU_FB_GPIO_Port GPIOC
#define MCU_PULSE_IN1_Pin GPIO_PIN_0
#define MCU_PULSE_IN1_GPIO_Port GPIOA
#define MCU_PULSE_IN2_Pin GPIO_PIN_1
#define MCU_PULSE_IN2_GPIO_Port GPIOA
#define MCU_ADC1_IN1_Pin GPIO_PIN_4
#define MCU_ADC1_IN1_GPIO_Port GPIOA
#define MCU_ADC1_IN2_Pin GPIO_PIN_5
#define MCU_ADC1_IN2_GPIO_Port GPIOA
#define HALL_A_Pin GPIO_PIN_6
#define HALL_A_GPIO_Port GPIOA
#define HALL_B_Pin GPIO_PIN_7
#define HALL_B_GPIO_Port GPIOA
#define MCU_DC_FB_Pin GPIO_PIN_4
#define MCU_DC_FB_GPIO_Port GPIOC
#define HALL_C_Pin GPIO_PIN_0
#define HALL_C_GPIO_Port GPIOB
#define MCU_INPUT4_Pin GPIO_PIN_7
#define MCU_INPUT4_GPIO_Port GPIOE
#define MCU_INPUT3_Pin GPIO_PIN_8
#define MCU_INPUT3_GPIO_Port GPIOE
#define MCU_INPUT2_Pin GPIO_PIN_9
#define MCU_INPUT2_GPIO_Port GPIOE
#define FLASH_SPI_CS_Pin GPIO_PIN_11
#define FLASH_SPI_CS_GPIO_Port GPIOE
#define MCU_DRV_SPI_CS_Pin GPIO_PIN_15
#define MCU_DRV_SPI_CS_GPIO_Port GPIOE
#define PWM_L_EN_Pin GPIO_PIN_10
#define PWM_L_EN_GPIO_Port GPIOB
#define DRV_NFAULT_Pin GPIO_PIN_12
#define DRV_NFAULT_GPIO_Port GPIOB
#define MCU_DRV_SPI_CLK_Pin GPIO_PIN_13
#define MCU_DRV_SPI_CLK_GPIO_Port GPIOB
#define MCU_DRV_SPI_MISO_Pin GPIO_PIN_14
#define MCU_DRV_SPI_MISO_GPIO_Port GPIOB
#define MCU_DRV_SPI_MOSI_Pin GPIO_PIN_15
#define MCU_DRV_SPI_MOSI_GPIO_Port GPIOB
#define ENC_I_Pin GPIO_PIN_11
#define ENC_I_GPIO_Port GPIOD
#define ENC_I_EXTI_IRQn EXTI15_10_IRQn
#define ENC_A_Pin GPIO_PIN_12
#define ENC_A_GPIO_Port GPIOD
#define ENC_B_Pin GPIO_PIN_13
#define ENC_B_GPIO_Port GPIOD
#define MCU_ENC_OUT_A_Pin GPIO_PIN_6
#define MCU_ENC_OUT_A_GPIO_Port GPIOC
#define MCU_ENC_OUT_B_Pin GPIO_PIN_7
#define MCU_ENC_OUT_B_GPIO_Port GPIOC
#define MCU_ENC_OUT_Z_Pin GPIO_PIN_8
#define MCU_ENC_OUT_Z_GPIO_Port GPIOC
#define PWM_AH_Pin GPIO_PIN_8
#define PWM_AH_GPIO_Port GPIOA
#define PWM_BH_Pin GPIO_PIN_9
#define PWM_BH_GPIO_Port GPIOA
#define PWM_CH_Pin GPIO_PIN_10
#define PWM_CH_GPIO_Port GPIOA
#define ENCODE_ABZ_A_Pin GPIO_PIN_15
#define ENCODE_ABZ_A_GPIO_Port GPIOA
#define ENCODE_SPI_SCK_TX_Pin GPIO_PIN_10
#define ENCODE_SPI_SCK_TX_GPIO_Port GPIOC
#define ENCODE_SPI_MISO_RX_I_Pin GPIO_PIN_11
#define ENCODE_SPI_MISO_RX_I_GPIO_Port GPIOC
#define ENCODE_SPI_MOSI_Pin GPIO_PIN_12
#define ENCODE_SPI_MOSI_GPIO_Port GPIOC
#define ENCODE_CLK_EN_Pin GPIO_PIN_0
#define ENCODE_CLK_EN_GPIO_Port GPIOD
#define ENCODE_TX_EN_Pin GPIO_PIN_1
#define ENCODE_TX_EN_GPIO_Port GPIOD
#define MCU_485_TX_Pin GPIO_PIN_5
#define MCU_485_TX_GPIO_Port GPIOD
#define MCU_485_RX_Pin GPIO_PIN_6
#define MCU_485_RX_GPIO_Port GPIOD
#define MCU_485_RE_Pin GPIO_PIN_7
#define MCU_485_RE_GPIO_Port GPIOD
#define ENCODE_ABZ_B_Pin GPIO_PIN_3
#define ENCODE_ABZ_B_GPIO_Port GPIOB
#define MCU_INPUT1_Pin GPIO_PIN_6
#define MCU_INPUT1_GPIO_Port GPIOB
#define MCU_INPUT5_Pin GPIO_PIN_7
#define MCU_INPUT5_GPIO_Port GPIOB
#define MCU_CAN_RX_Pin GPIO_PIN_8
#define MCU_CAN_RX_GPIO_Port GPIOB
#define MCU_CAN_TX_Pin GPIO_PIN_9
#define MCU_CAN_TX_GPIO_Port GPIOB
#define MCU_OUTPUT1_Pin GPIO_PIN_0
#define MCU_OUTPUT1_GPIO_Port GPIOE
#define MCU_OUTPUT2_Pin GPIO_PIN_1
#define MCU_OUTPUT2_GPIO_Port GPIOE
/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
