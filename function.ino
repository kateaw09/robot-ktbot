void STOP() {
  while (1) {
    if (digitalRead(button_1) == LOW) {
      delay(1000);
      break;
    }
    delay(10);
  }
}