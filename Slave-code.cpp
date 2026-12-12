#include <Wire.h>

const byte SLAVE_ADDR = 0x10;
const byte LED_PIN = PIN_PA7;

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Wire.begin(SLAVE_ADDR);
  Wire.onReceive(receiveEvent);
}

void loop() {
}

void receiveEvent(int numBytes) {
  if (Wire.available()) {
    byte cmd = Wire.read();
    digitalWrite(LED_PIN, cmd ? HIGH : LOW);
  }
}
