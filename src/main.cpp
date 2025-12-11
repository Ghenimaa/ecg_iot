#include <Arduino.h>

#define ECG_PIN 26
#define LO_PLUS_PIN 27
#define LO_MINUS_PIN 25

void setup() {
    Serial.begin(9600);

    pinMode(ECG_PIN, INPUT);
    pinMode(LO_PLUS_PIN, INPUT);
    pinMode(LO_MINUS_PIN, INPUT);

    Serial.println("AD8232 ECG Monitor Started...");
}

void loop() {

    // Detect lead off
    bool loPlus = digitalRead(LO_PLUS_PIN);
    bool loMinus = digitalRead(LO_MINUS_PIN);

    if (loPlus == 1 || loMinus == 1) {
        Serial.println("⚠ Leads Off — check electrode connections!");
    } 
    else {
        int ecgValue = analogRead(ECG_PIN);     // Read analog ECG signal
        Serial.print("ECG Raw Value: ");
        Serial.println(ecgValue);
    }

    delay(500); // 0.5 seconds
}