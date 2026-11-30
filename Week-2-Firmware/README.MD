Week 2 – Firmware Development and Implementation

Project Title

ESP32 Smart Home Environment Monitoring System

Project Description

This project uses an ESP32 microcontroller to monitor environmental conditions using three sensors: DHT22, PIR, and LDR.

The firmware reads temperature, humidity, motion detection, and light intensity. The sensor readings are displayed on the Serial Monitor.

An LED alert is activated when the temperature exceeds 30°C.

Hardware Components

- ESP32 Development Board
- DHT22 Temperature and Humidity Sensor
- PIR Motion Sensor (HC-SR501)
- LDR Light Sensor Module
- LED

Pin Connections

Component| ESP32 Pin
DHT22 DATA| GPIO 15
PIR OUT| GPIO 27
LDR AO| GPIO 34
LED| GPIO 2
DHT22 VCC| 3V3
LDR VCC| 3V3

Firmware Features

1. Temperature monitoring.
2. Humidity monitoring.
3. Human motion detection.
4. Light intensity measurement.
5. High-temperature warning using LED.
6. Serial Monitor output.

Software Used

- Arduino IDE compatible firmware
- Wokwi ESP32 Simulator
- DHTesp Library

Simulation Link

https://wokwi.com/projects/482140166759990273

Testing Results

- DHT22 temperature and humidity reading: Successful.
- PIR motion detection: Successful.
- LDR light intensity measurement: Successful.
- LED high-temperature alert: Successful.

All sensor functions were tested successfully in the Wokwi simulation.

Conclusion

The ESP32 Smart Home Environment Monitoring System was successfully implemented and tested using the Wokwi simulator. The firmware reads data from three sensors and provides a temperature-based LED alert. This task helped in understanding embedded C/C++ programming, sensor interfacing, GPIO configuration, and firmware testing.
