#include <Arduino.h>
#include "fall_model.h"

// TODO: Add IMU driver (e.g., MPU6050 / ADXL345) and BLE notify library when hardware arrives.
static const int FALL_LED_PIN = 2;

void setup() {
    Serial.begin(115200);
    pinMode(FALL_LED_PIN, OUTPUT);
    digitalWrite(FALL_LED_PIN, LOW);
    Serial.println("Smart Band Fall Detection firmware ready.");
}

void loop() {
    // Placeholder feature vector matching FALL_MODEL_NUM_FEATURES.
    float features[FALL_MODEL_NUM_FEATURES] = {0};

    int is_fall = fall_model_predict(features);
    if (is_fall == 1) {
        digitalWrite(FALL_LED_PIN, HIGH);
        Serial.println("ALERT: Fall detected -> send BLE notification");
    } else {
        digitalWrite(FALL_LED_PIN, LOW);
    }

    delay(1000);
}
