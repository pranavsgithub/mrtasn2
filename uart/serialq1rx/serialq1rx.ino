#include <SoftwareSerial.h>

SoftwareSerial serial1(4,5);
String recieved = "";
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); 
  serial1.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
while(serial1.available()>0){
  char x = serial1.read(); 
  if(x=='\n'){
    Serial.println(recieved);
  
  }
  else recieved += x;
}
}
