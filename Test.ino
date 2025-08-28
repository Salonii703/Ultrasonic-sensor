#include "UltraSensor.h"

void setup() {
  Serial.begin(9600);
  ultraBegin(7, 9);   // trig = 7, echo = 9
}

void loop() {
  float distance = ultraGetDistance();
  if (distance == -1) {
  Serial.println("Timeout! No object detected.");}
  else{
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");}
  delay(1000);
}
