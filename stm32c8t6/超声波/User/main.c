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
#include "Ultrasonic.h"
#include "OLED.h"
float distance;
int main()
{
	OLED_Init();
	Delay_ms(1000);
	OLED_Clear();
	Ultrasonic_Init();
	while(1)
	{	
		distance = UltrasonicGetLength();
		OLED_ShowNum(1,1,(int)distance,2);
	}
}


