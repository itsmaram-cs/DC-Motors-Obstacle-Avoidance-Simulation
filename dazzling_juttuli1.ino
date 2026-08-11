#include <Servo.h>

// Left motors
const int M1_IN1 = 2;
const int M1_IN2 = 3;
const int M2_IN1 = 4;
const int M2_IN2 = 5;

// Right motors
const int M3_IN1 = 6;
const int M3_IN2 = 7;
const int M4_IN1 = 8;
const int M4_IN2 = 9;

// Ultrasonic + Servo
const int PING_PIN = 10;
const int SERVO_PIN = 11;

Servo myServo;

void setup() {
  pinMode(M1_IN1, OUTPUT);
  pinMode(M1_IN2, OUTPUT);
  pinMode(M2_IN1, OUTPUT);
  pinMode(M2_IN2, OUTPUT);

  pinMode(M3_IN1, OUTPUT);
  pinMode(M3_IN2, OUTPUT);
  pinMode(M4_IN1, OUTPUT);
  pinMode(M4_IN2, OUTPUT);

  myServo.attach(SERVO_PIN);
  myServo.write(90);

  // Part 1: Forward for 30 seconds
  forward();
  delay(30000);

  // Backward for 60 seconds
  backward();
  delay(60000);

  // Right and left alternately for 60 seconds
  for (int i = 0; i < 6; i++) {
    turnRight();
    delay(5000);

    turnLeft();
    delay(5000);
  }

  stopMotors();
}

void loop() {
  long distance = getDistance();

  // Part 2
  if (distance <= 10) {
    stopMotors();

    // Servo scans the area
    myServo.write(0);
    delay(700);

    myServo.write(180);
    delay(700);

    myServo.write(90);
    delay(500);

    // Change direction
    backward();
    delay(1000);

    turnRight();
    delay(1000);

    stopMotors();
  } else {
    forward();
  }

  delay(100);
}

long getDistance() {
  pinMode(PING_PIN, OUTPUT);

  digitalWrite(PING_PIN, LOW);
  delayMicroseconds(2);

  digitalWrite(PING_PIN, HIGH);
  delayMicroseconds(5);

  digitalWrite(PING_PIN, LOW);

  pinMode(PING_PIN, INPUT);

  long duration = pulseIn(PING_PIN, HIGH);

  long distance = duration * 0.0343 / 2;

  return distance;
}

void forward() {
  digitalWrite(M1_IN1, HIGH);
  digitalWrite(M1_IN2, LOW);
  digitalWrite(M2_IN1, HIGH);
  digitalWrite(M2_IN2, LOW);

  digitalWrite(M3_IN1, HIGH);
  digitalWrite(M3_IN2, LOW);
  digitalWrite(M4_IN1, HIGH);
  digitalWrite(M4_IN2, LOW);
}

void backward() {
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, HIGH);
  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, HIGH);

  digitalWrite(M3_IN1, LOW);
  digitalWrite(M3_IN2, HIGH);
  digitalWrite(M4_IN1, LOW);
  digitalWrite(M4_IN2, HIGH);
}

void turnRight() {
  digitalWrite(M1_IN1, HIGH);
  digitalWrite(M1_IN2, LOW);
  digitalWrite(M2_IN1, HIGH);
  digitalWrite(M2_IN2, LOW);

  digitalWrite(M3_IN1, LOW);
  digitalWrite(M3_IN2, HIGH);
  digitalWrite(M4_IN1, LOW);
  digitalWrite(M4_IN2, HIGH);
}

void turnLeft() {
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, HIGH);
  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, HIGH);

  digitalWrite(M3_IN1, HIGH);
  digitalWrite(M3_IN2, LOW);
  digitalWrite(M4_IN1, HIGH);
  digitalWrite(M4_IN2, LOW);
}

void stopMotors() {
  digitalWrite(M1_IN1, LOW);
  digitalWrite(M1_IN2, LOW);
  digitalWrite(M2_IN1, LOW);
  digitalWrite(M2_IN2, LOW);

  digitalWrite(M3_IN1, LOW);
  digitalWrite(M3_IN2, LOW);
  digitalWrite(M4_IN1, LOW);
  digitalWrite(M4_IN2, LOW);
}