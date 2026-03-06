#pragma once
#include <Arduino.h>
class logger
{
private:
    /* data */
public:
    static void onWeight(int val, float weight)
    {
        Serial.print("Log weight: ");
        Serial.println(weight,2);
    }

    logger(/* args */);
    ~logger();
};

logger::logger(/* args */)
{
}

logger::~logger()
{
}
