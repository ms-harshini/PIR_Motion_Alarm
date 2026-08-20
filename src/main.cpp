#include <Arduino.h>

// Day 6 - PIR Motion Sensor Alarm
const int pirPin = 2;
const int ledPin = 8;
const int buzzerPin = 9;

int motionState = 0;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);
  Serial.println("PIR sensor warming up...");
  delay(2000);
}

void loop() {
  motionState = digitalRead(pirPin);

  if (motionState == HIGH) {
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzerPin, HIGH);
    Serial.println("Motion detected! Alarm ON");
  } else {
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzerPin, LOW);
    Serial.println("No motion. Alarm OFF");
  }

  delay(200);
}