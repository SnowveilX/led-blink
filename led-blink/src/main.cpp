#include <Arduino.h>

// 定义LED引脚
const int ledPins[] = {4, 5, 18, 19};
const int ledCount = 4;
const int delayTime = 400; // 每颗LED点亮时间(ms)
void setup() {
    for (int i = 0; i < ledCount; i++) {
        pinMode(ledPins[i], OUTPUT);
        digitalWrite(ledPins[i], LOW);
    }
}

void loop() {
    // 依次点亮
    for (int i = 0; i < ledCount; i++) {
        digitalWrite(ledPins[i], HIGH);
        delay(delayTime);
        digitalWrite(ledPins[i], LOW);
    }
}