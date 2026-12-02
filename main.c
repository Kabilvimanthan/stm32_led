#include<stm32f446xx.h>
int main(void){
	RCC->AHB1ENR |=(1U<<2);
	// PC0 OUTPUT
	GPIOC->MODER &= ~(3U<<0);
	GPIOC->MODER |= (1U<<0);
 //pc13 input= user button
	
	while (1)
	{
	    // ON
	    GPIOC->BSRR = (1U << 0);

	    for (volatile int i = 0; i < 1000000; i++);

	    // OFF
	    GPIOC->BSRR = (1U << 16);

	    for (volatile int i = 0; i < 1000000; i++);
	}
}
