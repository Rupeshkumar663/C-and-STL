#include<stdio.h>
int sum_square(int n);
int main()
{
int x;
printf("enter the value of x:");
scanf("%d",&x);
sum_square(x);
printf("%d",sum_square(x));
return 0;
}
int sum_square(int n)
{
if(n==1)
return 1;
return(n*n+sum_square(n-1));
}