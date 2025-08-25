#include<stdio.h>
int prime(int n);
int prime(int n)
{
 for(int i=2;i<n;i++)
 return n%i==0?0:1;
}
int main()
{
int x;
printf("enter the value of x:");
scanf("%d",&x);
prime(x);
printf("%d",prime(x));
return 0;
}
