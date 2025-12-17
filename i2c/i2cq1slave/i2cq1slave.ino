#include <Wire.h>

void reciever(int);

void setup() {
  Serial.begin(9600);
  Wire.begin(8);
  Wire.onReceive(reciever);
  Serial.println("ready");
}

void loop() {
}

void reciever(int a) {
  while (Wire.available()) {
    char c = Wire.read();
    Serial.print(c);
  }
  Serial.println();
}