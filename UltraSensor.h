#ifndef UltraSensor_h
#define UltraSensor_h

#include "Arduino.h"

// Function prototypes (declarations)
void ultraBegin(int trigPin, int echoPin);
float ultraGetDistance();

#endif
