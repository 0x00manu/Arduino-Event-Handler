/**
 * V1.0.0
 * ADS1232 library for Arduino
 * ADS1232.h - Library for reading from an ADS1232 24-bit ADC.
 * Created by Max Sanchez @ June 2022. https://github.com/hardmax/ADS1232
 * Released into the public domain.
 *
 * MIT License
 * (c) 2022 Max Sanchez
 *
**/

#ifndef ADS1232_H
#define ADS1232_H
#include "Publisher.h"

class ADS1232:public Publisher<int,float>
{
	public:
		ADS1232();		
		virtual ~ADS1232();

	private:
};
ADS1232::ADS1232() {
}

ADS1232::~ADS1232() {
}

#endif /* #ifndef ADS1232_h */

