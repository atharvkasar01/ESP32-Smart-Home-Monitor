#include "DHTesp.h"

// Sensor and output pins
#define DHT_PIN 15
#define PIR_PIN 27
#define LDR_PIN 34
#define LED_PIN 2

DHTesp dhtSensor;

void setup() {
  Serial.begin(115200);

  dhtSensor.setup(DHT_PIN, DHTesp::DHT22);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.println("ESP32 SMART HOME MONITORING SYSTEM");
  Serial.println("System Started Successfully!");
}

void loop() {

  // Read temperature and humidity
  TempAndHumidity data = dhtSensor.getTempAndHumidity();

  // Read motion sensor
  int motion = digitalRead(PIR_PIN);

  // Read light intensity
  int lightValue = analogRead(LDR_PIN);

  Serial.println("\n--- SENSOR DATA ---");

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

  Serial.print("Light Intensity: ");
  Serial.println(lightValue);

  // Temperature alert
  if (data.temperature > 30) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("WARNING: HIGH TEMPERATURE!");
  } else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("Temperature: NORMAL");
  }

  Serial.println("--------------------");

  delay(2000);
}
