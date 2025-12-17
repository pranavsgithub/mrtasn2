#include <SPI.h>

volatile char received;
volatile bool k = false;

void setup() {
  Serial.begin(9600);
  pinMode(MISO, OUTPUT);
  SPCR |= _BV(SPE);
  SPI.attachInterrupt();
  Serial.println("spi receiver");
}

ISR(SPI_STC_vect) {
  received = SPDR;
  k = true;
}

void loop() {
  if (k) {
    Serial.print(received);
    k = false;
  }
}
