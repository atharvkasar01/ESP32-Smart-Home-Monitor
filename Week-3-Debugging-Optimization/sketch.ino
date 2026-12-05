
#include "DHTesp.h"
#include <math.h>

// Pin configuration
#define DHT_PIN 15
#define PIR_PIN 27
#define LDR_PIN 34
#define LED_PIN 2

DHTesp dhtSensor;

void setup() {
  Serial.begin(115200);

  // Initialize DHT22
  dhtSensor.setup(DHT_PIN, DHTesp::DHT22);

  // Configure GPIO pins
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  digitalWrite(LED_PIN, LOW);

  Serial.println("================================");
  Serial.println("ESP32 SMART HOME MONITORING SYSTEM");
  Serial.println("Week 3 - Debugging and Optimization");
  Serial.println("================================");
  Serial.println("System Started Successfully!");
}

void loop() {

  // Read temperature and humidity
  TempAndHumidity data = dhtSensor.getTempAndHumidity();

  // DHT22 error handling
  if (isnan(data.temperature) || isnan(data.humidity)) {
    digitalWrite(LED_PIN, LOW);

    Serial.println("ERROR: Failed to read from DHT22 sensor!");
    Serial.println("Please check sensor connection.");

    delay(2000);
    return;
  }

  // Read PIR sensor
  int motion = digitalRead(PIR_PIN);

  // LDR optimization: average 10 readings
  long lightSum = 0;

  for (int i = 0; i < 10; i++) {
    lightSum += analogRead(LDR_PIN);
    delay(5);
  }

  int lightValue = lightSum / 10;

  // Display sensor data
  Serial.println("\n--------- SENSOR DATA ---------");

  Serial.print("Temperature: ");
  Serial.print(data.temperature);
  Serial.println(" C");

  Serial.print("Humidity: ");
  Serial.print(data.humidity);
  Serial.println(" %");

  if (motion == HIGH) {
    Serial.println("Motion: DETECTED");
  } else {
    Serial.println("Motion: NOT DETECTED");
  }

  Serial.print("Light Intensity (Averaged ADC): ");
  Serial.println(lightValue);

  // Temperature-based LED alert
  if (data.temperature > 30) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("WARNING: HIGH TEMPERATURE!");
    Serial.println("LED STATUS: ON");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Temperature: NORMAL");
    Serial.println("LED STATUS: OFF");
  }

  Serial.println("--------------------------------");

  delay(2000);
}
