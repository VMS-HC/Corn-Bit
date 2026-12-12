#include <Wire.h>

const byte SLAVE_ADDR = 0x10;
const byte BTN_PIN = PIN_PA6;
byte lastState = HIGH;

void setup() {
  pinMode(BTN_PIN, INPUT_PULLUP);
  Wire.begin();
}

void loop() {
  byte currentState = digitalRead(BTN_PIN);

  if (currentState != lastState) {
    Wire.beginTransmission(SLAVE_ADDR);
    Wire.write(currentState == LOW ? 1 : 0);
    Wire.endTransmission();
    
    lastState = currentState;
    delay(20);
  }
}
