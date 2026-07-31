/*
 IoT-Based Smart Walking Stick for Visually Impaired People
 Basic Prototype
*/

#include <WiFi.h>
#include <TinyGPS++.h>
#include <HardwareSerial.h>

#define TRIG_PIN 5
#define ECHO_PIN 18
#define WATER_PIN 34
#define BUZZER_PIN 26
#define VIBRATION_PIN 27
#define SOS_PIN 14

HardwareSerial GPSSerial(1);
TinyGPSPlus gps;

// Optional Wi-Fi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

float getDistanceCM() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) return 999;
  return duration * 0.0343 / 2.0;
}

void alertUser() {
  digitalWrite(BUZZER_PIN, HIGH);
  digitalWrite(VIBRATION_PIN, HIGH);
  delay(300);
  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(VIBRATION_PIN, LOW);
}

void setup() {
  Serial.begin(115200);
  GPSSerial.begin(9600, SERIAL_8N1, 16, 17);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(WATER_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(VIBRATION_PIN, OUTPUT);
  pinMode(SOS_PIN, INPUT_PULLUP);

  WiFi.begin(ssid, password);
  Serial.print("Connecting WiFi");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nWiFi Connected");
}

void loop() {
  while (GPSSerial.available()) gps.encode(GPSSerial.read());

  float distance = getDistanceCM();

  if (distance < 80) {
    Serial.println("Obstacle Detected");
    alertUser();
  }

  int water = analogRead(WATER_PIN);
  if (water > 500) {
    Serial.println("Water Detected");
    alertUser();
  }

  if (digitalRead(SOS_PIN) == LOW) {
    if (gps.location.isValid()) {
      String url = "https://maps.google.com/?q=" +
                   String(gps.location.lat(), 6) + "," +
                   String(gps.location.lng(), 6);
      Serial.println("SOS Pressed");
      Serial.println(url);

      // Add HTTP request, Telegram, Blynk, Firebase,
      // WhatsApp API, or GSM SMS code here.
    } else {
      Serial.println("GPS not fixed");
    }
    delay(1000);
  }

  delay(100);
}
