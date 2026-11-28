// LED 및 부저 경고 제어
void triggerAlert(bool isDanger) {
  if (isDanger) {
    digitalWrite(greenLedPin, LOW);
    digitalWrite(redLedPin, HIGH);
    tone(buzzerPin, 2000);

    Serial.println("[경고] 아기가 침대 가장자리에 접근했습니다!");
  } else {
    digitalWrite(greenLedPin, HIGH);
    digitalWrite(redLedPin, LOW);
    noTone(buzzerPin);
  }
}
