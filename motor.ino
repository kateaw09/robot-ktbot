void motorWrite(int speed) {
  if (speed > 0) {
    analogWrite(motorLeft, speed + balance_L);
    analogWrite(motorRight, speed + balance_R);
  } else if (speed < 0) {
    analogWrite(motorLeftBack, abs(speed) + balance_L);
    analogWrite(motorRightBack, abs(speed) + balance_R);
  }
  
  if (speed == 0) {
    analogWrite(motorLeft, 0);
    analogWrite(motorRight, 0);
    analogWrite(motorLeftBack, 0);
    analogWrite(motorRightBack, 0);
  }
}

void motorWrite(int speed_L, int speed_R) {
  if (speed_L > 0 and speed_R > 0) {
    analogWrite(motorLeft, speed_L + balance_L);
    analogWrite(motorRight, speed_R + balance_R);
  } else if (speed_L < 0 and speed_R < 0) {
    analogWrite(motorLeftBack, abs(speed_L) + balance_L);
    analogWrite(motorRightBack, abs(speed_R) + balanceBack_R);
  } else if (speed_L > 0 and speed_R < 0) {
    analogWrite(motorLeft, speed_L + balance_L);
    analogWrite(motorRightBack, abs(speed_R) + balanceBack_R);
  } else if (speed_L < 0 and speed_R > 0) {
    analogWrite(motorLeftBack, abs(speed_L) + balanceBack_L);
    analogWrite(motorRight, speed_R + balance_R);
  }
  
  if (speed_L == 0 and speed_R == 0) {
    analogWrite(motorLeft, 0);
    analogWrite(motorRight, 0);
    analogWrite(motorLeftBack, 0);
    analogWrite(motorRightBack, 0);
  }
}

void motorStop() {
  motorWrite(0);
  motorWrite(0, 0);
}