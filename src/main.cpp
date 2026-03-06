#include <Arduino.h>
#include "display.h"
#include "ADS1232.h"
ADS1232 ads1232;
void setup() 
{ 
    Serial.begin(9600);
    ads1232.event.subscribe(display::onWeight);
    //ads1232.event.subscribe(TM1640::onWeight);
}
int i=0;

void loop() 
{
  delay(1000);
  ads1232.event.invoke(i);
  i++;
}
