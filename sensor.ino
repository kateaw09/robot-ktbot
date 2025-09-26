void sensorRead() {
  Serial.print(analogRead(sensor_1));
  Serial.print("    ");
  Serial.println(analogRead(sensor_2));
  delay(10);
}

void Calibrate() {
  int min_value_read[5];
  int max_value_read[5];

  Serial.println("วางหุ่นยนต์บนพื้นสีขาว แล้วกดปุ่มเพื่อเริ่มการปรับเทียบ...");

  while (true) {
    if (digitalRead(button_2) == LOW) {
      // อ่านค่าบนพื้นสีขาว
      min_value_read[0] = analogRead(sensor_1);
      min_value_read[1] = analogRead(sensor_2);
      min_value_read[2] = analogRead(sensor_3);
      min_value_read[3] = analogRead(sensor_4);
      min_value_read[4] = analogRead(sensor_5);
      delay(500);
      break;
    }
  }

  Serial.println("วางหุ่นยนต์บนพื้นสีดำ แล้วกดปุ่มอีกครั้ง...");

  while (true) {
    if (digitalRead(button_2) == LOW) {
      // อ่านค่าบนพื้นสีดำ
      max_value_read[0] = analogRead(sensor_1);
      max_value_read[1] = analogRead(sensor_2);
      max_value_read[2] = analogRead(sensor_3);
      max_value_read[3] = analogRead(sensor_4);
      max_value_read[4] = analogRead(sensor_5);
      delay(500);
      break;
    }
  }

  Serial.print("const int min_value[5] = {");
  for (int i = 0; i < 5; i++) {
    Serial.print(min_value_read[i]);
    if (i < 4) Serial.print(", ");
  }
  Serial.println("};");

  Serial.print("const int max_value[5] = {");
  for (int i = 0; i < 5; i++) {
    Serial.print(max_value_read[i]);
    if (i < 4) Serial.print(", ");
  }
  Serial.println("};");
}

void trackLine() {
  while (1) {
    if (analogRead(sensor_1) < avg[0]) {
      motorWrite(base, base - low);
    } else if (analogRead(sensor_2) < avg[1]) {
      motorWrite(base - low, base);
    } else if (analogRead(sensor_1) > avg[0] and analogRead(sensor_2) > avg[1]) {
      motorWrite(base, base);
    } else {
      motorStop();
    }
  }
}

void trackFront(int speed) {
  motorWrite(speed);
  while (1) {
    if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
      motorStop();
      break;
    } else if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) > avg[1]) {
      motorWrite(0, speed);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          break;
        }
      }
      break;
    } else if (analogRead(sensor_1) > avg[0] and analogRead(sensor_2) < avg[1]) {
      motorWrite(speed, 0);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          break;
        }
      }
      break;
    }
  }
}

void trackFront(int speed, int Delay) {
  motorWrite(speed);
  while (1) {
    if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
      motorStop();
      delay(10);
      BW(speed);
      delay(Delay);
      motorStop();
      break;
    } else if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) > avg[1]) {
      motorWrite(0, speed);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          break;
        }
      }
      break;
    } else if (analogRead(sensor_1) > avg[0] and analogRead(sensor_2) < avg[1]) {
      motorWrite(speed, 0);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          break;
        }
      }
      break;
    }
  }
}

void trackFront(int speed, int Delay, char direction) {
  motorWrite(speed);
  while (1) {
    if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
      motorStop();
      delay(10);
      BW(speed);
      delay(Delay);
      motorStop();
      if (direction == 'L') {
        SP('L');
      } else if (direction == 'R') {
        SP('R');
      } else if (direction == 'l') {
        TF('l');
      } else if (direction == 'r') {
        TF('r');
      }
      break;
    } else if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) > avg[1]) {
      motorWrite(0, speed);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          if (direction == 'L') {
            SP('L');
          } else if (direction == 'R') {
            SP('R');
          } else if (direction == 'l') {
            TF('l');
          } else if (direction == 'r') {
            TF('r');
          }
          break;
        }
      }
      break;
    } else if (analogRead(sensor_1) > avg[0] and analogRead(sensor_2) < avg[1]) {
      motorWrite(speed, 0);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          if (direction == 'L') {
            SP('L');
          } else if (direction == 'R') {
            SP('R');
          } else if (direction == 'l') {
            TF('l');
          } else if (direction == 'r') {
            TF('r');
          }
          break;
        }
      }
      break;
    }
  }
}

void trackFront(int speed, int Delay, char direction, int turnSprintDelay) {
  motorWrite(speed);
  while (1) {
    if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
      motorStop();
      delay(10);
      BW(speed);
      delay(Delay);
      motorStop();
      if (direction == 'L') {
        SP('L');
        delay(turnSprintDelay);
        motorStop();
      } else if (direction == 'R') {
        SP('R');
        delay(turnSprintDelay);
        motorStop();
        ;
      } else if (direction == 'l') {
        TF('l');
        delay(turnSprintDelay);
        motorStop();
      } else if (direction == 'r') {
        TF('r');
        delay(turnSprintDelay);
        motorStop();
      }
      break;
    } else if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) > avg[1]) {
      motorWrite(0, speed);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          if (direction == 'L') {
            SP('L');
            delay(turnSprintDelay);
            motorStop();
          } else if (direction == 'R') {
            SP('R');
            delay(turnSprintDelay);
            motorStop();
            ;
          } else if (direction == 'l') {
            TF('l');
            delay(turnSprintDelay);
            motorStop();
          } else if (direction == 'r') {
            TF('r');
            delay(turnSprintDelay);
            motorStop();
          }
          break;
        }
      }
      break;
    } else if (analogRead(sensor_1) > avg[0] and analogRead(sensor_2) < avg[1]) {
      motorWrite(speed, 0);
      while (1) {
        if (analogRead(sensor_1) < avg[0] and analogRead(sensor_2) < avg[1]) {
          motorStop();
          delay(10);
          BW(speed);
          delay(Delay);
          motorStop();
          if (direction == 'L') {
            SP('L');
            delay(turnSprintDelay);
            motorStop();
          } else if (direction == 'R') {
            SP('R');
            delay(turnSprintDelay);
            motorStop();
            ;
          } else if (direction == 'l') {
            TF('l');
            delay(turnSprintDelay);
            motorStop();
          } else if (direction == 'r') {
            TF('r');
            delay(turnSprintDelay);
            motorStop();
          }
          break;
        }
      }
      break;
    }
  }
}
