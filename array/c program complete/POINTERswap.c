#include<stdio.h>
void swap(int *p,int *q);
int main()
{
 int a,b;
 printf("enter the value of a and b:");
 scanf("%d%d",&a,&b);
swap(&a,&b);
 printf("%d\t%d",a,b);
 return 0;
}
void swap(int *p,int *q)
{
int x;
x=*p;
*p=*q;
*q=x;
}