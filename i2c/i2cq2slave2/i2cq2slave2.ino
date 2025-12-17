#include <Wire.h>

int b = 5;
int a = -1;

void setup() {
  Serial.begin(9600);
  Wire.begin(5);
  Wire.onRequest(requestEvent);
  Wire.onReceive(receiveEvent);
}

void loop() {
}

void requestEvent() {
  Wire.write(b);
}

void receiveEvent(int howMany) {
  if (howMany >= 1) {
    a = Wire.read();
    Serial.print("slave 2 b = ");
    Serial.print(b);
    Serial.print("slave 2 recieved a = ");
    Serial.println(a);
  }
}
