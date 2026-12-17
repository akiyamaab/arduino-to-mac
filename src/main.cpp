#include <Arduino.h>
#include "sensors.h"

void setup() {
  Serial.begin(9600);
  sensors_init();
}
void loop() {
  Serial.print(get_temperature());
  Serial.print(' ');
  Serial.print(get_humidity());
  delay(5000);
}