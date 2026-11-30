/*
  ESP32 Smart Home Environment Monitor
  Sensors: DHT22 (temperature/humidity), PIR (motion), LDR (light)
  Outputs: LED and buzzer; Wi-Fi status + readings in Serial Monitor
  Board: ESP32 Dev Module
  Libraries: DHT sensor library by Adafruit, Adafruit Unified Sensor
  NOTE: Check your exact ESP32 board pinout before wiring.
*/
#include <WiFi.h>
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT22
#define PIR_PIN 27
#define LDR_PIN 34       // ADC input-only pin on many ESP32 boards
#define LED_PIN 2
#define BUZZER_PIN 25

const char* WIFI_SSID = "YOUR_WIFI_NAME";
const char* WIFI_PASSWORD = "YOUR_WIFI_PASSWORD";

DHT dht(DHTPIN, DHTTYPE);

void connectWiFi() {
  WiFi.mode(WIFI_STA);
  WiFi.begin(WIFI_SSID, WIFI_PASSWORD);
  Serial.print("Connecting to Wi-Fi");
  unsigned long start = millis();
  while (WiFi.status() != WL_CONNECTED && millis() - start < 15000) {
    delay(500);
    Serial.print(".");
  }
  Serial.println();
  if (WiFi.status() == WL_CONNECTED) {
    Serial.print("Connected. IP: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("Wi-Fi not connected; local monitoring continues.");
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  dht.begin();
  connectWiFi();
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  int motion = digitalRead(PIR_PIN);
  int lightLevel = analogRead(LDR_PIN);

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("DHT22 read error. Check sensor wiring.");
  } else {
    Serial.print("Temperature: "); Serial.print(temperature); Serial.print(" C, ");
    Serial.print("Humidity: "); Serial.print(humidity); Serial.print(" %, ");
  }
  Serial.print("Motion: "); Serial.print(motion ? "DETECTED" : "Not detected");
  Serial.print(", Light ADC: "); Serial.println(lightLevel);

  // Simple example alert: motion detected in a dark environment.
  bool darkAndMotion = (motion == HIGH && lightLevel < 1500);
  digitalWrite(LED_PIN, darkAndMotion ? HIGH : LOW);
  digitalWrite(BUZZER_PIN, darkAndMotion ? HIGH : LOW);

  delay(2000);
}
