#include <Wire.h>

int b = 3;
int d = 5;

int sum1 = -1;
int sum2 = -1;
int k = 1;

void setup() {
  Serial.begin(9600);
  Wire.begin(0x07);
  Wire.onRequest(requestEvent);
  Wire.onReceive(receiveEvent);
}

void loop() {
}

void requestEvent() {
  if (k == 1) {
    Wire.write(b);
    k = 0;
  } else {
    Wire.write(d);
  }
}

void receiveEvent(int c) {
  int val = Wire.read();
  
  if (sum1 == -1) {
    sum1 = val;
  } else {
    sum2 = val;
  }

  if (sum1 != -1 && sum2 != -1) {
    Serial.print("a = ?, b = ");
    Serial.print(b);
    Serial.print(",c = ?, d = ");
    Serial.print(d);
    Serial.println();
  }
}