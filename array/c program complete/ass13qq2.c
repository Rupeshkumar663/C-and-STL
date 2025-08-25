#include<stdio.h>
int sum_odd(int n);
int main()
{
int x;
printf("enter the value of x:");
scanf("%d",&x);
sum_odd(x);
printf("%d",sum_odd(x));
return 0;
}
int sum_odd(int n)
{
if(n==1)
return 1;
return((2*n-1)+sum_odd(n-1));
}