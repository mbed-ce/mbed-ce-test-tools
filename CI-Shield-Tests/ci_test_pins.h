/*
 * Copyright (c) 2024 ARM Limited
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef CI_TEST_PINS_H
#define CI_TEST_PINS_H

// This header's job is to define the following set of macros for each target in the CI system.
// These macros are used by the test so that it knows which pins to use for what.
// It needs to match the physical hardware setup of the CI system in order to work.
// In some cases (boards not in Arduino form factor), the assignments are arbitrary, 
// so this header shall be the source of truth.

// PIN_I2C_SCL       - Pin connected to I2C_SCL on the test shield.  Default D15.
// PIN_I2C_SDA       - Pin connected to I2C_SCL on the test shield.  Default D14.
// PIN_FUNC_SEL0     - Pin connected to FUNC_SEL0 on the test shield.  Can be any GPIO.  Default A3.
// PIN_FUNC_SEL1     - Pin connected to FUNC_SEL1 on the test shield.  Can be any GPIO.  Default A4.
// PIN_FUNC_SEL2     - Pin connected to FUNC_SEL2 on the test shield.  Can be any GPIO.  Default A5.
// PIN_SDCARD_ENABLE - Pin connected to SDCARD_ENABLE on the test shield.  Can be any GPIO.  Default A1
// PIN_SPI_SCLK      - Pin connected to SPI_SCLK on the test shield.  Default D13.
// PIN_SPI_MISO      - Pin connected to SPI_MISO on the test shield.  Default D12
// PIN_SPI_MOSI      - Pin connected to SPI_MOSI on the test shield.  Default D11.
// PIN_SPI_HW_CS     - Pin connected to SPI_HW_CS on the test shield.  Must be a hardware CS pin.  Default D10.
// PIN_SPI_SD_CS     - Pin connected to SPI_SD_CS on the test shield.  Can be any GPIO.  Default D8
// PIN_ANALOG_IN     - Pin connected to ANALOG_IN on the test shield.  Must support AnalogIn.  Default A0.
// PIN_GPOUT_2       - Pin connected to GPOUT_2 on the test shield.  Can be any GPIO.  Default D7.
// PIN_GPIN_2        - Pin connected to GPIN_2 on the test shield.  Can be any GPIO.  Default D6.
// PIN_GPOUT_1_PWM   - Pin connected to GPOUT_1 on the test shield.  Must support PWM.  Default D5.
// PIN_GPIN_1        - Pin connected to GPIN_1 on the test shield.  Can be any GPIO.  Default D4.
// PIN_GPOUT_0       - Pin connected to GPOUT_0 on the test shield.  Can be any GPIO.  Default D3.
// PIN_GPIN_0        - Pin connected to GPIN_0 on the test shield.  Can be any GPIO.  Default D2.
// PIN_UART_MCU_TX   - Pin connected to UART_MCU_TX on the test shield.  Must be mappable as UART Tx. Default D0.
// PIN_UART_MCU_RX   - Pin connected to UART_MCU_RX on the test shield.  Must be mappable as UART Rx. Default D1.
// PIN_UART_CTS      - Pin connected to MCU's UART CTS pin (for the same UART peripheral as above). If not defined, defaults to GPOUT_2.
// PIN_UART_CTS_LOOP - Another GPIO pin connected to the above CTS pin. If not defined, defaults to GPIN_2.
// PIN_UART_RTS      - Pin connected to MCU's UART RTS pin (for the same UART peripheral as above). If not defined, defaults to GPOUT_0.
// PIN_UART_RTS_LOOP - Another GPIO pin connected to the above RTS pin. If not defined, defaults to GPIN_0.
// PIN_ANALOG_OUT    - Pin connected to the DAC on the MCU.  Should be looped back to PIN_GPOUT_1_PWM.  Don't define if not available.

// Overrides for RP2350. Manually set up with jumper wires.
#if TARGET_RASPBERRY_PI_PICO_2
#define PIN_I2C_SCL PICO_P5
#define PIN_I2C_SDA PICO_P4
#define PIN_SDCARD_ENABLE PICO_P12
#define PIN_FUNC_SEL0 PICO_P11
#define PIN_FUNC_SEL1 PICO_P10
#define PIN_FUNC_SEL2 PICO_P9
#define PIN_GPOUT_2 PICO_P20
#define PIN_GPIN_2 PICO_P19
#define PIN_GPOUT_1_PWM PICO_P17
#define PIN_GPIN_1 PICO_P16
#define PIN_GPOUT_0 PICO_P15
#define PIN_GPIN_0 PICO_P14
#define PIN_UART_MCU_RX PICO_P7
#define PIN_UART_MCU_TX PICO_P6
#define PIN_ANALOG_IN PICO_P31
#define PIN_SPI_MOSI PICO_P25
#define PIN_SPI_MISO PICO_P21
#define PIN_SPI_SCLK PICO_P24
#define PIN_SPI_HW_CS PICO_P22
#define PIN_SPI_SD_CS PICO_P29
#endif

// Overrides for LPC1768.  Manually set up with jumper wires.
#if TARGET_LPC1768
#define PIN_I2C_SCL p27
#define PIN_I2C_SDA p28
#define PIN_SDCARD_ENABLE p17
#define PIN_FUNC_SEL0 p16
#define PIN_FUNC_SEL1 p15
#define PIN_FUNC_SEL2 p12
#define PIN_GPOUT_2 p24
#define PIN_GPIN_2 p22
#define PIN_GPOUT_1_PWM p23
#define PIN_GPIN_1 p21
#define PIN_GPOUT_0 p25
#define PIN_GPIN_0 p26
#define PIN_UART_MCU_RX p14
#define PIN_UART_MCU_TX p13
#define PIN_ANALOG_IN p20
#define PIN_SPI_MOSI p5
#define PIN_SPI_MISO p6
#define PIN_SPI_SCLK p7
#define PIN_SPI_HW_CS p8 // This is a HW CS pin despite HW CS pins not being labeled in the pinout diagram
#define PIN_SPI_SD_CS p11
#define PIN_ANALOG_OUT p18

// Note: HW CTS is used with this pinmap. HW RTS is not possible b/c it's not pinned out on the LPC1768 board.
// This means we need to suppress using static pinmap for serial b/c it won't map the RTS pin so the RTS test will fail.
#define UART_NO_STATIC_PINMAP 1
#endif

// Overrides for FF_LPC546XX.  Manually set up with jumper wires.
#if TARGET_FF_LPC546XX
#define PIN_I2C_SDA p28
#define PIN_I2C_SCL p27
#define PIN_FUNC_SEL0 p17
#define PIN_FUNC_SEL1 p18
#define PIN_FUNC_SEL2 p19
#define PIN_SDCARD_ENABLE p16
#define PIN_GPOUT_2 p21
#define PIN_GPIN_2 p22
#define PIN_GPOUT_1_PWM p23
#define PIN_GPIN_1 p24
#define PIN_GPOUT_0 p25
#define PIN_GPIN_0 p26
#define PIN_ANALOG_IN p20

// Note: This board only makes two SPIs available, and the only one with HW CS is FC0,
// which is already used for the STDIO uart on the board. So, we have to bodge wire P1_26.
#define PIN_SPI_SCLK p7
#define PIN_SPI_MOSI p5
#define PIN_SPI_MISO p6
#define PIN_SPI_HW_CS P1_26 // Must attach bodge wire and connect to CI shield
#define PIN_SPI_SD_CS p11

#define PIN_UART_MCU_RX p9
#define PIN_UART_MCU_TX p10
#endif

// Overrides for Nucleo H563ZI
#if TARGET_NUCLEO_H563ZI
// PA4 must be jumpered to PIN_GPOUT_1_PWM.  SB56 must be disconnected.
#define PIN_ANALOG_OUT PA_4

// STM forgot to use a pin for D10 that had the HW CS alternate function... oops!
// To fix this, you must attach a jumper from pin D24 on the bottom of the board to the SPI.HW_CS shield pin
#define PIN_SPI_HW_CS PG_10
#endif

// Overrides for Nucleo U083
#if TARGET_NUCLEO_U083RC
// STM forgot to use a pin for D10 that had the HW CS alternate function... oops!
// To fix this, you must attach a jumper from CN7 pin 17 on the bottom of the board to the SPI.HW_CS shield pin
#define PIN_SPI_HW_CS PA_15

// Annoyingly, PA4 (pin A2) is the only one with DAC functionality. Normally A2 is the analog input pin
// from the shield, but we can't have it be both an analog in and an analog out!
// To work around this, we use A2 as the DAC output and jumper it manually to A0, which we use as the
// analog input
#define PIN_ANALOG_OUT PA_4
#define PIN_ANALOG_IN PA_0

// By default D0 and D1 on the Arduino headers are NC, and even if the solder jumper is moved,
// they are shared with the ST-Link VCP serial port.
// Instead, we just jumper the UART pins to other free pins.
#define PIN_UART_MCU_TX PC_4 // CN10 pin 34
#define PIN_UART_MCU_RX PC_5 // CN10 pin 6
#endif

#if TARGET_NUCLEO_WL55JC
// Annoyingly, PA10 (pin A2) is the only one with DAC functionality. Normally A2 is the analog input pin
// from the shield, but we can't have it be both an analog in and an analog out!
// To work around this, we use A2 as the DAC output and jumper it manually to A0, which we use as the
// analog input
#define PIN_ANALOG_OUT PA_10
#define PIN_ANALOG_IN PB_1
#endif

// Overrides for Nucleo L452RE_P
#if TARGET_NUCLEO_L452RE_P
// PA4 (CN6 pin 30) must be jumpered to the analog in pin (A0)
#define PIN_ANALOG_OUT PA_4

// The default Arduino D5 pin cannot use PWM due to the us ticker.  To get around this we
// jumper PB0 (CN6 pin 10) to PIN_GPOUT1_PWM.
#define PIN_GPOUT_1_PWM PB_0

// STMicro accidentally used a HW CS pin from the wrong SPI for the Arduino shield pinmappings... oops!
// To get around this we jumper PB9 (CN5 pin 37) to PIN_SPI_HW_CS
#define PIN_SPI_HW_CS PB_9
#endif

// Overrides for FPB-RA8E1
#if TARGET_FPB_RA8E1
#define PIN_ANALOG_OUT P0_14
#endif

// Overrides for FRDM_K64F
#if TARGET_MCU_KINETIS_K_SERIES
#define PIN_ANALOG_OUT DAC0_OUT
#define ANALOG_OUT_IS_NOT_REGULAR_GPIO 1 // PIN_ANALOG_OUT is not a GPIO
#endif

#ifdef TARGET_FRDM_K64F
#define PIN_ANALOG_IN ARDUINO_UNO_A0 // This is using a CI shield Rev 2 so the pinmapping is different
#endif

#if TARGET_MCU_KL4x
#define CI_SHIELD_NO_OPEN_DRAIN 1
#endif

// Default definitions, if not overridden above.  These use the Arduino Uno form factor.
#ifdef TARGET_FF_ARDUINO_UNO

#ifndef PIN_I2C_SCL
#define PIN_I2C_SCL ARDUINO_UNO_D15
#endif

#ifndef PIN_I2C_SDA
#define PIN_I2C_SDA ARDUINO_UNO_D14
#endif

#ifndef PIN_FUNC_SEL0
#define PIN_FUNC_SEL0 ARDUINO_UNO_A3
#endif

#ifndef PIN_FUNC_SEL1
#define PIN_FUNC_SEL1 ARDUINO_UNO_A4
#endif

#ifndef PIN_FUNC_SEL2
#define PIN_FUNC_SEL2 ARDUINO_UNO_A5
#endif

#ifndef PIN_SDCARD_ENABLE
#define PIN_SDCARD_ENABLE ARDUINO_UNO_A1
#endif

#ifndef PIN_SPI_SCLK
#define PIN_SPI_SCLK ARDUINO_UNO_D13
#endif

#ifndef PIN_SPI_MISO
#define PIN_SPI_MISO ARDUINO_UNO_D12
#endif

#ifndef PIN_SPI_MOSI
#define PIN_SPI_MOSI ARDUINO_UNO_D11
#endif

#ifndef PIN_SPI_HW_CS
#define PIN_SPI_HW_CS ARDUINO_UNO_D10
#endif

#ifndef PIN_SPI_SD_CS
#define PIN_SPI_SD_CS ARDUINO_UNO_D8
#endif

#ifndef PIN_ANALOG_IN
#define PIN_ANALOG_IN ARDUINO_UNO_A2
#endif

#ifndef PIN_GPOUT_2
#define PIN_GPOUT_2 ARDUINO_UNO_D7
#endif

#ifndef PIN_GPIN_2
#define PIN_GPIN_2 ARDUINO_UNO_D6
#endif

#ifndef PIN_GPOUT_1_PWM
#define PIN_GPOUT_1_PWM ARDUINO_UNO_D5
#endif

#ifndef PIN_GPIN_1
#define PIN_GPIN_1 ARDUINO_UNO_D4
#endif

#ifndef PIN_GPOUT_0
#define PIN_GPOUT_0 ARDUINO_UNO_D3
#endif

#ifndef PIN_GPIN_0
#define PIN_GPIN_0 ARDUINO_UNO_D2
#endif

#ifndef PIN_UART_MCU_TX
#define PIN_UART_MCU_TX ARDUINO_UNO_D1
#endif

#ifndef PIN_UART_MCU_RX
#define PIN_UART_MCU_RX ARDUINO_UNO_D0
#endif

#endif

#if DEVICE_SERIAL_FC
#ifndef PIN_UART_CTS
#define PIN_UART_CTS PIN_GPOUT_2
#endif

#ifndef PIN_UART_CTS_LOOP
#define PIN_UART_CTS_LOOP PIN_GPIN_2
#endif

#ifndef PIN_UART_RTS
#define PIN_UART_RTS PIN_GPOUT_0
#endif

#ifndef PIN_UART_RTS_LOOP
#define PIN_UART_RTS_LOOP PIN_GPIN_0
#endif
#endif

#endif /* CI_TEST_PINS_H */
