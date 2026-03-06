#pragma once
#include <Arduino.h>
class display
{
private:
    /* data */
public:
    static void onWeight(int weight)
    {
        Serial.print("Log weight: ");
        Serial.println(weight);
    }

    display(/* args */);
    ~display();
};

display::display(/* args */)
{
}

display::~display()
{
}
