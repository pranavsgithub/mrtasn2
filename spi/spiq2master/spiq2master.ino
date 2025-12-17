#include <SPI.h>

int val;
int incoming;

void setup() {
  Serial.begin(9600);
  SPI.begin();
  pinMode(10, OUTPUT);
  pinMode(9, OUTPUT);
  digitalWrite(10, HIGH);
  digitalWrite(9, HIGH);
}

void loop() {
  if (Serial.available() > 0) {
    val = Serial.parseInt();
    if (val % 2 == 0) {
      digitalWrite(10, LOW);
      SPI.transfer(val);
      incoming = SPI.transfer(0);
      digitalWrite(10, HIGH);
    }else {
      digitalWrite(9, LOW);
      SPI.transfer(val);
      incoming = SPI.transfer(0);
      digitalWrite(9, HIGH);
    }Serial.print("Final result: ");
    Serial.println(incoming);
  }
}