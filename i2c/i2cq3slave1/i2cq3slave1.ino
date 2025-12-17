#include <Wire.h>


int x = 2; 
int y = 4;
int ans1 = 0; 
int ans2 = 0;
bool check = true; 

void setup() {
  Serial.begin(9600);
  Wire.begin(0x06);
  Wire.onRequest(requestEvent);
  Wire.onReceive(receiveEvent);
  
  Serial.println("started...");
}

void loop() {
}

void requestEvent() {
  
  if (check == true) {
    Wire.write(x);
    check = false;
  } 
  else {
    Wire.write(y);
   
  }
}

void receiveEvent(int c) {
  int temp = Wire.read();
  
  if (ans1 == 0) {
    ans1 = temp;
  } else {
    ans2 = temp;
    
    
    Serial.print("a="); Serial.print(x);
    Serial.print("c="); Serial.println(y);
    Serial.print("sum1: "); Serial.println(ans1);
    Serial.print("sum2: "); Serial.println(ans2);
  }
}