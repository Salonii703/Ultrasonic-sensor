#include "Arduino.h"
#include "UltraSensor.h"

int trig, echo;   

void ultraBegin(int trigPin, int echoPin) {
  trig = trigPin;
  echo = echoPin;
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
}

float ultraGetDistance() {

  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  unsigned long timeout = micros();
  while (digitalRead(echo) == LOW) {
    if (micros() - timeout > 30000) {  
      return -1; 
    }
  }
  //while (digitalRead(echo) == LOW);
  unsigned long start = micros();
  while (digitalRead(echo) == HIGH);
  unsigned long end = micros();

  float duration = (float)(end - start);
  float distance = (duration * 0.034) / 2.0;  
  return distance;
}
