/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.h
  * @brief          : Header for main.c file.
  *                   This file contains the common defines of the application.
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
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
#include "stm32h5xx_hal.h"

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
#define RUN_LED_Pin GPIO_PIN_13
#define RUN_LED_GPIO_Port GPIOC
#define Left_Ring_Fault_Pin GPIO_PIN_0
#define Left_Ring_Fault_GPIO_Port GPIOA
#define Right_Ring_Fault_Pin GPIO_PIN_1
#define Right_Ring_Fault_GPIO_Port GPIOA
#define SPI1_CS_Pin GPIO_PIN_4
#define SPI1_CS_GPIO_Port GPIOA
#define R_Optic_DET_Pin GPIO_PIN_2
#define R_Optic_DET_GPIO_Port GPIOB
#define TXD_LED_Pin GPIO_PIN_12
#define TXD_LED_GPIO_Port GPIOB
#define RXD_LED_Pin GPIO_PIN_13
#define RXD_LED_GPIO_Port GPIOB
#define FX_L_LED_Pin GPIO_PIN_14
#define FX_L_LED_GPIO_Port GPIOB
#define FX_R_LED_Pin GPIO_PIN_15
#define FX_R_LED_GPIO_Port GPIOB
#define Master_Mode_Pin GPIO_PIN_9
#define Master_Mode_GPIO_Port GPIOA
#define Slave_Mode_Pin GPIO_PIN_10
#define Slave_Mode_GPIO_Port GPIOA
#define MCU_R_CTL_Pin GPIO_PIN_4
#define MCU_R_CTL_GPIO_Port GPIOB
#define MCU_L_CTL_Pin GPIO_PIN_5
#define MCU_L_CTL_GPIO_Port GPIOB
#define L_Optic_DET_Pin GPIO_PIN_8
#define L_Optic_DET_GPIO_Port GPIOB

/* USER CODE BEGIN Private defines */

/* USER CODE END Private defines */

#ifdef __cplusplus
}
#endif

#endif /* __MAIN_H */
