void SP(char direction) {
  if (direction == 'L') {
    motorWrite(-based_speed, based_speed);
  } else if (direction == 'R') {
    motorWrite(based_speed, -based_speed);
  }
}

void SP(char direction, int Delay) {
  if (direction == 'L') {
    motorWrite(-based_speed, based_speed);
    delay(Delay);
    motorStop();
  } else if (direction == 'R') {
    motorWrite(based_speed, -based_speed);
    delay(Delay);
    motorStop();
  }
}

void TF(char direction) {
  if (direction == 'l') {
    motorWrite(min_turn_speed, max_turn_speed);
  } else if (direction == 'r') {
    motorWrite(max_turn_speed, min_turn_speed);
  }
}

void TF(char direction, int Delay) {
  if (direction == 'l') {
    motorWrite(min_turn_speed, max_turn_speed);
    delay(Delay);
    motorStop();
  } else if (direction == 'r') {
    motorWrite(max_turn_speed, min_turn_speed);
    delay(Delay);
    motorStop();
  }
}

void TB(char direction) {
  if (direction == 'l') {
    motorWrite(-min_turn_speed, -max_turn_speed);
  } else if (direction == 'r') {
    motorWrite(-max_turn_speed, -min_turn_speed);
  }
}

void TB(char direction, int Delay) {
  if (direction == 'l') {
    motorWrite(-min_turn_speed, -max_turn_speed);
    delay(Delay);
    motorStop();
  } else if (direction == 'r') {
    motorWrite(-max_turn_speed, -min_turn_speed);
    delay(Delay);
    motorStop();
  }
}
