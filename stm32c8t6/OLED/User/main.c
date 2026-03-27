#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "Key.h"
#include "PWM.h"
#include "Timer.h"
#include "Serial.h"
#include "Servo.h"
#include "LightSensor.h"
#include "Buzzer.h"
#include "CountSensor.h"

int main()
{
	Buzzer_Init();
	LightSensor_Init();
	while(1)
	{	
		if (LightSensor_Get() == 1)
		{
			Buzzer_ON();
		}
		else
		{
			Buzzer_OFF();
		}
	}
}


