#include <Arduino.h>

int printJSX();
int printJSY();

void setup() {
  Serial.begin(9600);
}

void loop() {
  printJSX();
  printJSY();
  delay(100); // Delay for readability
}

int printJSX() {
  int JSX = analogRead(A0);
  Serial.print("Joystick X Value: ");
  Serial.println(JSX);
  return JSX;
}

int printJSY() {
  int JSY = analogRead(A1);
  Serial.print("Joystick Y Value: ");
  Serial.println(JSY);
  return JSY;
}
