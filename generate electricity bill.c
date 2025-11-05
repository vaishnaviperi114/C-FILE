/*write a c programme to generate the electricity bill based on the following information
if units are 1-50 units cost is Rs.2.50 and charge is Rs.30.0
if units are 51-100 units cost is Rs.3.0 and charge is RS.50.0
if units are 101-200 units cost is Rs.3.50 and charge is Rs.75.0
if units are 201-300 units cost is Rs.4.0 and charge is Rs.100.0
if units are 300-500 units cost is Rs.5.0 and charge is RS. 125.0*/
#include<stdio.h>
int main()
{ 
   int units;
   float uc,unit,charge,total;
   printf("enter no.of units consumed");
   scanf("%d",&units);
   if(units<=50)
  {
   	uc = units*2.50;
   	charge = 30;
  }
  else if(units>=51 && units<=100)
  {
  	uc = units*3.00;
  	charge = 50;
  }
  else if(units>=101 && units<=200)
  {
  	uc = units*3.50;
  	charge = 75;
  }
  else if(units>=201 && units<=300)
  {
  	uc = units * 4.0;
  	charge = 100;
  }
  else
  { 
      uc = units*5.0;
      charge = 125;
  }
  total = uc + charge;
  printf("The total electricity bill amount is %f",total);
}