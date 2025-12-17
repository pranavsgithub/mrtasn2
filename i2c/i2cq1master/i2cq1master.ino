#include <Wire.h>



void setup() {
  Wire.begin();   
  delay(1000);
}

void loop() {
  Wire.beginTransmission(8);
  Wire.write("ALL IS WELL");
  Wire.endTransmission();
  delay(500);
}

