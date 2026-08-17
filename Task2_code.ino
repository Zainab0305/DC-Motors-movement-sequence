// C++ code
//
// Motor 1
const int m1pin1 = 2;
const int m1pin2 = 3;

// Motor 2
const int m2pin1 = 4;
const int m2pin2 = 5;

// Motor 3
const int m3pin1 = 6;
const int m3pin2 = 7;

// Motor 4
const int m4pin1 = 8;
const int m4pin2 = 9;

int stage = 0;
unsigned long stageStartTime;

unsigned long forwardDuration  = 30000;
unsigned long backwardDuration = 60000;
unsigned long turnDuration     = 60000;

void setup() {
  pinMode(m1pin1, OUTPUT); pinMode(m1pin2, OUTPUT);
  pinMode(m2pin1, OUTPUT); pinMode(m2pin2, OUTPUT);
  pinMode(m3pin1, OUTPUT); pinMode(m3pin2, OUTPUT);
  pinMode(m4pin1, OUTPUT); pinMode(m4pin2, OUTPUT);

  stageStartTime = millis();
}

void setMotor(int pin1, int pin2, int direction) {
  // direction: 1 = forward, -1 = backward, 0 = stop
  if (direction == 1) {
    digitalWrite(pin1, HIGH);
    digitalWrite(pin2, LOW);
  } else if (direction == -1) {
    digitalWrite(pin1, LOW);
    digitalWrite(pin2, HIGH);
  } else {
    digitalWrite(pin1, LOW);
    digitalWrite(pin2, LOW);
  }
}

void moveForward() {
  setMotor(m1pin1, m1pin2, 1);
  setMotor(m2pin1, m2pin2, 1);
  setMotor(m3pin1, m3pin2, 1);
  setMotor(m4pin1, m4pin2, 1);
}

void moveBackward() {
  setMotor(m1pin1, m1pin2, -1);
  setMotor(m2pin1, m2pin2, -1);
  setMotor(m3pin1, m3pin2, -1);
  setMotor(m4pin1, m4pin2, -1);
}

void turnRight() {
  setMotor(m1pin1, m1pin2, 1);
  setMotor(m2pin1, m2pin2, 1);
  setMotor(m3pin1, m3pin2, -1);
  setMotor(m4pin1, m4pin2, -1);
}

void turnLeft() {
  setMotor(m1pin1, m1pin2, -1);
  setMotor(m2pin1, m2pin2, -1);
  setMotor(m3pin1, m3pin2, 1);
  setMotor(m4pin1, m4pin2, 1);
}

void stopMotors() {
  setMotor(m1pin1, m1pin2, 0);
  setMotor(m2pin1, m2pin2, 0);
  setMotor(m3pin1, m3pin2, 0);
  setMotor(m4pin1, m4pin2, 0);
}

void loop() {
  unsigned long elapsed = millis() - stageStartTime;

  if (stage == 0) {
    moveForward();
    if (elapsed >= forwardDuration) {
      stage = 1;
      stageStartTime = millis();
    }
  }
  else if (stage == 1) {
    moveBackward();
    if (elapsed >= backwardDuration) {
      stage = 2;
      stageStartTime = millis();
    }
  }
  else if (stage == 2) {
    if ((elapsed % 4000) < 2000) {
      turnRight();
    } else {
      turnLeft();
    }
    if (elapsed >= turnDuration) {
      stopMotors();
      stage = 3;
    }
  }
  else {
    stopMotors();
  }
}