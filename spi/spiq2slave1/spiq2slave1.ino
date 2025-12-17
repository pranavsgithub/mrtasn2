#include <SPI.h>

volatile int x = 0;
volatile bool b = false;

ISR(SPI_STC_vect) {
  x = SPDR;
  SPDR = x - 1;
  b = true;
}

void setup() {
  pinMode(MISO, OUTPUT);
  SPI.begin();
  SPCR |= bit(SPIE);
}

void loop() {
  
}