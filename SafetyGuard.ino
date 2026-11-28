#include <Servo.h>

// 1. 핀 번호 설정
const int buttonLeft = 2;
const int buttonRight = 5;
const int greenLedPin = 7;
const int redLedPin = 8;
const int buzzerPin = 9;
const int servoPin = 6;

Servo safetyServo;

// 2. 기능별 코드 불러오기
#include "Input.h"
#include "Alert.h"
#include "ServoControl.h"

// 3. 초기 설정
void setup() {
  Serial.begin(9600);

  pinMode(buttonLeft, INPUT_PULLUP);
  pinMode(buttonRight, INPUT_PULLUP);

  pinMode(greenLedPin, OUTPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  safetyServo.attach(servoPin);
  safetyServo.write(0);
}

// 4. 전체 시스템 작동
void loop() {
  bool dangerDetected = isEdgePressed();

  triggerAlert(dangerDetected);
  controlServo(dangerDetected);

  delay(50);
}
