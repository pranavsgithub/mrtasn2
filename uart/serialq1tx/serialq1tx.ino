#include <SoftwareSerial.h>

SoftwareSerial serial1(4,5);

String msg = "";

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600); 
  serial1.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  while(Serial.available()>0){
    char c = Serial.read(); 
    if(c=='\n'){
      serial1.println(msg);
      msg = "";;
    }
    else msg+= c;
  }

}
