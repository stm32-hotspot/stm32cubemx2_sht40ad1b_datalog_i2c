# __Example: *sht40ad1b_datalog_i2c*__


How to use part SHT40AD1B API.
It illustrates it by getting the values of the temperature (in celsius) and humidity (in %) and displaying them on a terminal.


## __1. Detailed scenario__

__Initialization phase__: At the beginning of the `main()` function, the `mx_system_init()` function is called to initialize the peripherals.

The application executes the following __example steps__:

__Step 1__: Initializes and enables temperature and humidity features of SHT40AD1B

__Step 2__: Gets the values of the temperature (in celsius) and the humidity (in %) and displays them on a terminal

__End of example__: It is an endless example that loops infinitely on step 2

You can follow these execution steps in the terminal logs:
```text
[INFO] Step 1: SHT40AD1B sensor init completed
[INFO] Step 2: TEMP 31 degC
[INFO] Step 2: HUM 46 %
[INFO] Step 2: TEMP 31 degC
[INFO] Step 2: HUM 46 %
```


## __2. Example configuration__


This example demonstrates the following driver:

- Part sht40ad1b.c/.h
- Part sht40ad1b/interfaces/i2c/sht40ad1b_io.c/.h


In this example, the SHT40AD1B component is configured through the I2C IO operations defined under the folder "interfaces/i2c."
Once the I2C is initialized, the SHT40AD1B can be initialized too through the call of sht40ad1b_drv_init() API.
After this step, the MEMS sensor will be ready to provide the values of the temperature and humidity.


## __3. Hardware environment and setup__

### __3.1. Generic Setup__

This section describes the hardware setup principles that apply to any board.

### __3.2. Specific board setups__

<details>
<summary>On STM32C5 series.</summary>
  <summary>On board NUCLEO-C562RE.</summary>

  | Board connector | MCU pin | Signal name | ARDUINO <br> connector pin |
  | :-------------: | :-----: | :---------: | :------------------------: |
  |      CN5-10     |   PB6   |  I2C1_SCL   |  ARDUINO CONNECTOR - D15   |
  |      CN5-9      |   PB7   |  I2C1_SDA   |  ARDUINO CONNECTOR - D14   |

</details>

## __4. Software setup__

To create a functional project, complete the following steps:
- Select the appropriate IoC2 file based on the combination of NUCLEO and X-NUCLEO boards. For example, use c562re_iks4a1_sht40ad1b_datalog_i2c.ioc2 for NUCLEO-C562RE and X-NUCLEO-IKS4A1.

- Open the IoC2 file with STM32CubeMX2.
- Select the preferred toolchain and generate the source code.
- Copy the main.c, main.h, example.c, and example.h files into the project folder of the generated code.
- Open the Integrated Development Environment (IDE), add the example.c and example.h files to the project.
- Add the USE_TRACE=1 to the global variables of the project.
- Compile the project.

## __5. Troubleshooting__

No specific debug tips.


## __6. See Also__

More information about SHT40AD1B part driver can be found in the [SHT40AD1B Part Driver](https://dev.st.com/stm32cube-docs/part-drivers-sht40ad1b/1.0.0/en/index.html)

More information about the STM32 ecosystem can be found in the [STM32 MCU Developer Zone](https://www.st.com/content/st_com/en/stm32-mcu-developer-zone.html).


## __7. License__

Copyright (c) 2026 STMicroelectronics.

This software is licensed under terms that can be found in the LICENSE file in the root directory
of this software component.
If no LICENSE file comes with this software, it is provided AS-IS.


