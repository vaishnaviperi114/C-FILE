/*write a c programme to convert fahrenheit to celcius and celcius to fahrenheit*/
#include<stdio.h>
int main()
{
	float fah,cel;
	
	printf("enter farenheit");
	scanf("%f",&fah);
	cel=(fah-32.0)*(5.0/9.0);
	printf("farenheit to celcius is %f\n",cel);
	
	printf("\nEnter celsius");
	scanf("%f",&cel);
	fah=cel*(9.0/5.0+32.0);
	printf("celsius to farenheit is %f",fah);
}