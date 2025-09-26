#include <HCSR04.h>
#include <Servo.h>
UltraSonicDistanceSensor distanceSensor(17, 16);
Servo myServo_1, myServo_2;

// ----- Robot mode ----- //
int status = 0;

// ----- Motor ----- //
const int motorLeft = 8;
const int motorRight = 10;
const int motorLeftBack = 9;
const int motorRightBack = 11;

const int balance_L = 0;
const int balance_R = 0;
const int balanceBack_L = 0;
const int balanceBack_R = 0;

// ----- Turn and Sprint ----- //
const int based_speed = 255;
// const int min_sprint_speed = 50;
// const int max_sprint_speed = 255;
const int min_turn_speed = 50;
const int max_turn_speed = 255;

// ----- Sensor ----- //
const int sensor_1 = 0;
const int sensor_2 = 1;
const int sensor_3 = 2;
const int sensor_4 = 3;
const int sensor_5 = 4;

// ----- Button ----- //
const int button_1 = 20;
const int button_2 = 21;

// ----- Track Auto ----- //
const int base = 100;
const int low = 50;

// ----- Sensor Value ----- //
const int min_value[5] = { 51, 116 };
const int max_value[5] = { 691, 952 };
const int avg[5] = {
  (min_value[0] + max_value[0]) / 2,
  (min_value[1] + max_value[1]) / 2,
  (min_value[2] + max_value[2]) / 2,
  (min_value[3] + max_value[3]) / 2,
  (min_value[4] + max_value[4]) / 2
};

// ----- Main Function ----- //
void setup() {
  Serial.begin(9600);
  pinMode(motorLeft, OUTPUT);
  pinMode(motorRight, OUTPUT);
  pinMode(motorLeftBack, OUTPUT);
  pinMode(motorRightBack, OUTPUT);

  pinMode(button_1, INPUT);
  pinMode(button_2, INPUT);

  pinMode(sensor_1, INPUT);
  pinMode(sensor_2, INPUT);
  pinMode(sensor_3, INPUT);
  pinMode(sensor_4, INPUT);
  pinMode(sensor_5, INPUT);

  digitalWrite(13, HIGH);
}

void loop() {
  int status = 0;

  // sensorRead();
  // Calibrate();

  STOP();
  mission();
}
