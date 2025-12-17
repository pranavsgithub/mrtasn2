#include <Wire.h>

int x = 3;
int y = -1;

void setup() {
  Serial.begin(9600);
  Wire.begin(4);
  Wire.onRequest(requestEvent);
  Wire.onReceive(receiveEvent);
}

void loop() {
}

void requestEvent() {
  Wire.write(x);
}

void receiveEvent(int howMany) {
  if (howMany >= 1) {
    y = Wire.read();
    Serial.print("slave 1 has a = ");
    Serial.print(x);
    Serial.print(" slave 1 has recieved b = ");
    Serial.println(y);
  }
}

