# ESP32 Smart Home Environment Monitoring System

## Project overview
An embedded monitoring prototype that reads temperature/humidity, motion, and ambient light. The ESP32 processes sensor readings, reports them over the Serial Monitor, connects to Wi-Fi when credentials are provided, and activates an LED/buzzer when motion is detected in a dark environment.

## Hardware
- ESP32 development board
- DHT22 temperature and humidity sensor
- PIR motion sensor (HC-SR501 or equivalent)
- LDR and suitable voltage-divider resistor
- LED with current-limiting resistor
- Active buzzer (use a transistor driver if required by its current)
- USB 5 V supply and jumper wires

## Example pin mapping
| Module | ESP32 pin |
|---|---|
| DHT22 data | GPIO 4 |
| PIR output | GPIO 27 |
| LDR divider output | GPIO 34 (ADC) |
| LED | GPIO 2 |
| Buzzer control | GPIO 25 |
| Common ground | GND |

Connect all grounds together. Power sensors according to their datasheets. Do not apply 5 V to an ESP32 GPIO/ADC pin. Use a voltage divider/level shifter where required. Verify the board pinout and sensor output voltage before powering.

## Software setup
1. Install Arduino IDE and the ESP32 board package.
2. Install **DHT sensor library by Adafruit** and **Adafruit Unified Sensor**.
3. Open `SmartHomeMonitor.ino`.
4. Replace `YOUR_WIFI_NAME` and `YOUR_WIFI_PASSWORD`.
5. Select the correct ESP32 board and COM port, then upload.
6. Open Serial Monitor at 115200 baud.

## Current prototype behaviour
- Reads DHT22 temperature and humidity.
- Reads PIR motion state and LDR analog level.
- Prints readings to Serial Monitor.
- Attempts Wi-Fi connection; local sensor monitoring continues if Wi-Fi is unavailable.
- Turns on LED and buzzer when motion is detected and the LDR reading is below the example threshold.

## Important notes
The LDR threshold (1500) is an example and must be calibrated for the actual divider and room lighting. This repository is a starter implementation and has not been physically tested on your hardware. Add a suitable transistor driver for a buzzer if its current exceeds the ESP32 GPIO rating. Do not connect mains appliances directly to the ESP32.

## Future improvements
Add an authenticated web dashboard or MQTT service, data logging, configurable alert thresholds, enclosure design, and battery monitoring.

## Repository contents
- `SmartHomeMonitor.ino` – Arduino/ESP32 starter firmware
- `block_diagram.png` – system architecture
- `README.md` – setup, pin mapping, and safety notes
