/**
  ******************************************************************************
  * file           : example.c
  * brief          : example program body
  *                   Called by the main after system initialization
  ******************************************************************************
  *
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* Includes ------------------------------------------------------------------*/
#include "example.h"
#include "stdio.h"
/* Private typedef -----------------------------------------------------------*/
/* Private define ------------------------------------------------------------*/
/* Private function prototypes -----------------------------------------------*/
/* Private variables */
sht40ad1b_object_t *pSht40ad1b0; /* pointer referencing the SHT40AD1B object instance */

float gTempData; /* This variable store the temperature measurement (unit: deg C) */
float gHumData; /* This variable store the humidity measurement (unit: %) */
/** ########## Step 1 ##########
  * The init of SHT40AD1B is triggered by the applicative code

  */
app_status_t app_init(void)
{
  app_status_t return_status = EXEC_STATUS_ERROR;
  /* Retrieve and store the SHT40AD1B object pointer */
  pSht40ad1b0 = mx_sht40ad1b_0_getobject();
  /* Initialize the SHT40AD1B device 0 */
  if (sht40ad1b_drv_init(pSht40ad1b0, MX_SHT40AD1B) != 0)
  {
    PRINTF("[ERROR] Step 1: SHT40AD1B sensor init error\r\n");
    goto _app_init_exit;
  }
  PRINTF("[INFO] Step 1: SHT40AD1B sensor init completed\r\n");


  return_status = EXEC_STATUS_INIT_OK;

_app_init_exit:
  return return_status;
}

/**
  * ########## Step 2 ##########
  * Gets the values from SHT40AD1B.
  * The values are displayed on the terminal.
  * output: EXEC_STATUS_OK if OK, EXEC_STATUS_ERROR in case of error
  */
app_status_t app_process(void)
{
  app_status_t return_status = EXEC_STATUS_ERROR;
  /* SHT40AD1B device 0: get the temperature value and print it */
  if (sht40ad1b_drv_get_temperature(pSht40ad1b0, &gTempData) != 0)
  {
    PRINTF("[ERROR] Step 2: Reading temperature error\r\n");
    goto _app_process_exit;
  }
  PRINTF("[INFO] Step 2: TEMP %" PRIi32 " degC\r\n", (int32_t)gTempData);
  /* SHT40AD1B device 0: get the humidity value and print it */
  if (sht40ad1b_drv_get_humidity(pSht40ad1b0, &gHumData) != 0)
  {
    PRINTF("[ERROR] Step 2: Reading humidity error\n");
    goto _app_process_exit;
  }
  PRINTF("[INFO] Step 2: HUM %" PRIu32 " %%\r\n", (uint32_t)gHumData);

  return_status = EXEC_STATUS_OK;

_app_process_exit:
  return return_status;
}

/** ########## Step 3 ##########
  * In this example, app_deinit is never called and is provided as a reference only.
  */
app_status_t app_deinit(void)
{

  return EXEC_STATUS_OK;
}
