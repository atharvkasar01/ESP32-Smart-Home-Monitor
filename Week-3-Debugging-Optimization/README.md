
# ESP32 Smart Home Monitoring System
## Week 3 – Debugging and Performance Optimization

### Project Overview
This project is an ESP32-based Smart Home Monitoring System developed using the Wokwi simulator.

It monitors environmental conditions using sensors and provides a temperature-based LED warning.

### Hardware Components
- ESP32 Development Board
- DHT22 Temperature and Humidity Sensor
- PIR Motion Sensor (HC-SR501)
- LDR Light Sensor Module
- LED
- 220Ω Resistor

### Pin Configuration

| Component | ESP32 GPIO |
|---|---|
| DHT22 DATA | GPIO15 |
| PIR OUT | GPIO27 |
| LDR AO | GPIO34 |
| LED Anode | GPIO2 |
| LED Cathode | 220Ω Resistor → GND |

### Week 3 Improvements

1. **DHT22 Error Handling:** Added an error check for invalid temperature and humidity readings.
2. **PIR Debugging:** Verified motion detection using GPIO27 and tested both motion states.
3. **LDR Optimization:** Implemented a 10-sample averaging method to improve reading stability.
4. **Temperature Alert:** Configured the LED to turn ON above 30°C and OFF at normal temperatures.
5. **System Verification:** Tested all sensors together using the Serial Monitor.

### Testing and Validation

| Test | Result |
|---|---|
| DHT22 normal readings | Passed |
| DHT22 disconnected data wire | Error detected |
| PIR motion detection | Passed |
| LDR low and bright light | Passed |
| LDR 10-sample averaging | Passed |
| LED alert at 35°C | ON |
| LED at 25°C | OFF |
| Full system integration | Passed |

### Output
The Serial Monitor displays:
- Temperature
- Humidity
- Motion status
- Averaged LDR ADC reading
- Temperature warning and LED status

No LCD or OLED display is used. The Serial Monitor acts as the system's output interface.

### Development Environment
- Wokwi ESP32 Simulator
- Arduino IDE-compatible C++
- DHTesp Library
- GitHub

### Conclusion
The third week focused on debugging and performance optimization of the ESP32 Smart Home Monitoring System. Sensor error handling, PIR verification, LDR averaging, and LED alert functionality were implemented and tested successfully.
