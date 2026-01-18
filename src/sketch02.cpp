#include <Arduino.h>

int r = 2;
int g = 3;
int b = 4;

void setup() {
  pinMode(r, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(b, OUTPUT);
}

void loop() {
  digitalWrite(r, HIGH);
  delay(1000);
  digitalWrite(r, LOW);
  digitalWrite(g, HIGH);
  delay(1000);
  digitalWrite(g, LOW);
}