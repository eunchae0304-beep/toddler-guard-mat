// 버튼 입력 및 위험 상태 감지
bool isEdgePressed() {
  if (digitalRead(buttonLeft) == LOW ||
      digitalRead(buttonRight) == LOW) {
    return true;
  }
  return false;
}
