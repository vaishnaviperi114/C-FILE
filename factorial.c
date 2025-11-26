// *write a programme to find factorial of a given number using recurrsion*//
#include <stdio.h>
int fact(int);
int main()
{
	int n;
	printf("\nEnter any +ve integer number ");
	scanf("%d",&n);
	
	printf("factorial is %d",fact(n));
}
int fact(int x)
{
	if(x == 1)
	return x;
	else
	return x*fact(x-1);

}
