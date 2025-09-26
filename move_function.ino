// ----- ForWard ----- //
void FW(int speed) {
  motorWrite(speed);
}

void FW(int speed, int Delay) {
  motorWrite(speed);
  delay(Delay);
  motorStop();
}

void FW(int speed, int Delay, char direction) {
  motorWrite(speed);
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
}

void FW(int speed, int Delay, char direction, int turnSprintDelay) {
  motorWrite(speed);
  delay(Delay);
  motorStop();
  if (direction == 'L') {
    SP('L');
    delay(turnSprintDelay);
    motorStop();
  } else if (direction == 'R') {
    SP('R');
    delay(turnSprintDelay);
    motorStop();;
  } else if (direction == 'l') {
    TF('l');
    delay(turnSprintDelay);
    motorStop();
  } else if (direction == 'r') {
    TF('r');
    delay(turnSprintDelay);
    motorStop();
  }
}

// ----- BackWard ----- //
void BW(int speed) {
  motorWrite(-speed);
}

void BW(int speed, int Delay) {
  motorWrite(-speed);
  delay(Delay);
  motorStop();
}

void BW(int speed, int Delay, char direction) {
  motorWrite(-speed);
  delay(Delay);
  motorStop();
  if (direction == 'L') {
    SP('L');
  } else if (direction == 'R') {
    SP('R');
  } else if (direction == 'l') {
    TB('l');
  } else if (direction == 'r') {
    TB('r');
  }
}

void BW(int speed, int Delay, char direction, int turnSprintDelay) {
  motorWrite(-speed);
  delay(Delay);
  motorStop();
  if (direction == 'L') {
    SP('L');
    delay(turnSprintDelay);
    motorStop();
  } else if (direction == 'R') {
    SP('R');
    delay(turnSprintDelay);
    motorStop();;
  } else if (direction == 'l') {
    TB('l');
    delay(turnSprintDelay);
    motorStop();
  } else if (direction == 'r') {
    TB('r');
    delay(turnSprintDelay);
    motorStop();
  }
}
