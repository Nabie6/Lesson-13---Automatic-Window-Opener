#include <Servo.h>

Servo myServo;

const int waterSensor = A0;
const int servoPin = 9;

void setup() {
  Serial.begin(9600);
  myServo.attach(servoPin);
  myServo.write(0);
}

void loop() {
  int waterValue = analogRead(waterSensor);

  if (waterValue > 400) {
    myServo.write(90);
  } else {
    myServo.write(0);
  }

  delay(400);
}