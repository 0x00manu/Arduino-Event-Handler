#include <Arduino.h>
#include "display.h"
#include "ADS1232.h"
#include "logger.h"
ADS1232 ads1232;
logger mylogs;
void setup() 
{ 
    Serial.begin(9600);
    ads1232.event.subscribe(display::onWeight);
    ads1232.event.subscribe(logger::onWeight);
}
int i=0;
float j =0;
void loop() 
{
  delay(1000);
  ads1232.event.invoke(i,j);
  i++;
  j -= 0.33;
}
