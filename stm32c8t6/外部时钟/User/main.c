#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "Key.h"
#include "PWM.h"
#include "Timer.h"
#include "Serial.h"



int main()
{
	Key_Init();
	PWM_Init();
	Timer_Init();
	
	while(1)
	{	
		
	}
}


