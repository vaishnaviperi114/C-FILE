/* write a c programme to print the average of five subjects marks */
#include<stdio.h>
int main()
{ 
  int n1,n2,n3,n4,n5;
  float avg;
  printf("Enter five sybjects marks");
  scanf("%d%d%d%d%d",&n1,&n2,&n3,&n4,&n5);
  avg=(n1+n2+n3+n4+n5)/5.0;
  printf("\n The average is %f",avg);
}
