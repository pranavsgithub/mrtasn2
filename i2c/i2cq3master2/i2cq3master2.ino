#include <Wire.h>

int c = 0;
int d = 0;
int sum = 0;

void setup() {
  Wire.begin(0x05);
  Wire.onReceive(receiveEvent);
}

void loop() {
}

void receiveEvent(int k) {
  Wire.read();

  Wire.end();
  Wire.begin();

  delay(50);

  Wire.requestFrom(0x06, 1);
  c = Wire.read();

  delay(50);

  Wire.requestFrom(0x07, 1);
  d = Wire.read();

  sum = c + d;

  Wire.beginTransmission(0x04);
  Wire.write(1);
  Wire.endTransmission();

  Wire.end();
  Wire.begin(0x05);
}