#include <Arduino.h>
#include <Servo.h>        // Capital S - correct library name

Servo myServo;

void setup() {
  Serial.begin(9600);
  myServo.attach(7);   // Attach servo to pin 7
}

void loop() {
  // Read joystick values inside the loop
  int JSX = analogRead(A0);
  int JSY = analogRead(A1);

  // Print the values
  Serial.print("Joystick X Value: ");
  Serial.println(JSX);
  Serial.print("Joystick Y Value: ");
  Serial.println(JSY);

  // Map joystick X to servo angle
  int servoAngle = map(JSX, 0, 1023, 0, 180);
  myServo.write(servoAngle);

  delay(100);
}
