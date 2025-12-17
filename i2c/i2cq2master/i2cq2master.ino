#include <Wire.h>

int a = 0;
int b = 0;
int ans = 0;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  delay(1000);
}

void loop() {
  Wire.requestFrom(4, 1);
  a = Wire.read();

  Wire.requestFrom(5, 1);
  b = Wire.read();

  ans = (a + b) * (a + b);

  Serial.print("a = ");
  Serial.print(a);
  Serial.print(", b = ");
  Serial.print(b);
  Serial.print(", (a + b)^2 = ");
  Serial.println(ans);

  Wire.beginTransmission(4);
  Wire.write(b);
  Wire.endTransmission();

  Wire.beginTransmission(5);
  Wire.write(a);
  Wire.endTransmission();

  delay(2000);
}