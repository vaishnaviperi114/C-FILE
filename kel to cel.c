/*write a c programme to convert kelvin to celsius*/
#include<stdio.h>
int main()
{
	float kel,cel;
	
	printf("enter kelvin");
	scanf("%f",&kel);
	cel=(kel-273.15);
	printf("kelvin to celcius is %f\n",kel);
	
}