#include <Arduino.h>
#include "config.h"
#include "core.h"
#include "HardwareSerial.h"

void start_serial() {
  Serial.begin(BAUD_RATE);
  Serial.println("Arduino is ready to send data!");
  //sensors_init();
}

// void setup() {
//   start_serial();
// }