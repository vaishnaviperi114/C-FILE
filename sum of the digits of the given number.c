/* write a c programme to print sum of the digits of given number */
#include <stdio.h>
int main()
{ 
  int num,sum=0,rem;
  printf("enter ant positive integer number");
  scanf("%d",&num);
  while(num!=0)
  {
  	 rem = num%10;
  	 sum = sum+rem;
  	 num = num/10;
  	 
  }
  printf("the sum of the digits if the given number id %d", sum);
}