#include<stdio.h>
int add();
int main()
{
 add();
printf("sum is %d",add());
return 0;
}
int add()
{
 int a,b;
 printf("enter the value of a and b:");
 scanf("%d%d",&a,&b);
 return a+b;
}