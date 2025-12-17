#include <Wire.h>

int a = 0;
int b = 0;
int sum = 0;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  delay(500);
}

void loop() {
  Wire.requestFrom(0x06, 1);
  a = Wire.read();

  delay(50);

  Wire.requestFrom(0x07, 1);
  b = Wire.read();

  sum = a + b;

  Wire.beginTransmission(0x05);
  Wire.write(1);
  Wire.endTransmission();

  delay(200);

  Wire.beginTransmission(0x00);
  Wire.write(sum);
  Wire.endTransmission();

  Wire.end();

  delay(2000);
}