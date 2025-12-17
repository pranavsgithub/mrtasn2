#include<SPI.h>

const int sspin = 10;



void setup() {
  Serial.begin(9600);
   pinMode(sspin, OUTPUT);
   digitalWrite(sspin, HIGH); 
   SPI.begin();
   Serial.println("spi transmitter");
}

void loop() {

  if(Serial.available()){
    char c = Serial.read();
    digitalWrite(sspin, LOW);
        SPI.transfer(c);
     digitalWrite(sspin, HIGH);   
  }
}
