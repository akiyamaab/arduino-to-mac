#include "sensors.h"
#include "DHT.h"
#include "config.h"


DHT dht11(DHT_PIN, DHT11);

/**
 * Sensors initialization.
 */
void sensors_init(){
    dht11.begin();
    delay(1000);
}


/**
 * Get the temperature
 *
 * @return The temperature in °C.
 */
float get_temperature(){
    float t = dht11.readTemperature();
    if (isnan(t)) {
        return -1;
    }
    return t;
}


/**
 * Get the humidity
 *
 * @return Value of humidity as integer in the range from 0 (dry) to 100 (wet).
 */
int get_humidity(){
    float hum = dht11.readHumidity();
    if (isnan(hum)) {
        return -1;
    }
    return (int)hum;
}