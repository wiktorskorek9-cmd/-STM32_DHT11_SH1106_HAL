# STM32_DHT11_SH1106_HAL
A modular embedded application built for the **STM32F4** platform using the **HAL Framework**. This project implements bare-metal data acquisition from a DHT11 sensor, logs historical measurement data in a local RAM ring buffer, displays real-time parameters on a SH1106 OLED display, and provides an interactive control interface via dual UART channels (PC and Bluetooth module).

| Peripheral | Configuration Mode | Purpose |
| :--- | :--- | :--- |
| **TIM1** | Internal Clock (1 us base) | Software delay generation for the 1-Wire interface |
| **I2C1** | Standard Mode (100 kHz) | Interface for the SH1106 OLED Display |
| **USART1** | 9600, 8N1, Interrupts (RX) | Wireless Bluetooth CLI |
| **USART2** | 115200, 8N1, Interrupts (RX) | Wired PC Terminal CLI |
| **GPIOC (Pin 0)** | Dynamic Input/Output | Bi-directional communication pin for DHT11 |
| **GPIOC (Pin 13)** | Input (Pull-Up) | On-board User Button for manual measurement triggers |

## Remote Command Interface (CLI)

Both UART interfaces support asynchronous single-byte interactive control commands:

* `'1'` - Triggers a real-time **DHT11 sensor read cycle**.
* `'2'` - Transmits the full **10-measurement history log** to the terminal.
* `'3'` - Toggles the on-board Status LED (`LD2`) (Available via Bluetooth/USART1).
