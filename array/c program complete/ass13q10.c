#include<stdio.h>
int power(int x,int y);
int main()
{
 int a,b;
 printf("enter the value of a and b:");
 scanf("%d%d",&a,&b);
 power(a,b);
 printf("%d",power(a,b));
 return 0;
}
int power(int x,int y)
{
 if(y==0)
  return 1;
  return x*power(x,y-1);
}