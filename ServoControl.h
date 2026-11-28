// 서보 모터 및 안전 가드 제어
void controlServo(bool isDanger) {
  if (isDanger) {
    safetyServo.write(90);  // 위험 상태: 안전 가드 상승
  } else {
    safetyServo.write(0);   // 안전 상태: 원래 위치 복귀
  }
}
