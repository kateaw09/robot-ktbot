void Ultrasonic() {
  while (1) {
    int distance = distanceSensor.measureDistanceCm();
    if (distance < 10) {
      SP('R', 255);
      Serial.println("Object too close! Motor stopped.");
    } else {
      FW(100);
    }
    delay(10);
  }
}