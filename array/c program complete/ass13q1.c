#include<stdio.h>
int sum(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
sum(n);
printf("sum of natural no.=%d",sum(n));
return 0;
}
int sum(int n)
{
 if(n==1)
  return 1;
  return(n+sum(n-1));
}