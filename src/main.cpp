#include <Arduino.h>
#include "sensors.h"

void setup() {
  Serial.begin(9600);             // Initialize serial communication at 9600 baud
  Serial.println("Arduino is ready to send data!"); // Send an initial message
  sensors_init();
}
void loop() {
  Serial.println(get_temperature());   // Send data continuously
  Serial.println(get_humidity());   // Send data continuously
  delay(5000);                    // Wait for 1 second between transmissions
}