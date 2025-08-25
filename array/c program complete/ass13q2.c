#include<stdio.h>
int sum_even(n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
sum_even(n);
printf("sum of even natural no.=%d",sum_even(n));
return 0;
}
int sum_even(int n)
{
 if(n==0)
  return 0;
  return((2*n)+sum_even(n-1));
}