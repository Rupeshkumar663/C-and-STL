#include<stdio.h>
void add();//function declaration or function prototype
void main()
{
  add();//function call
 
}
void add() //after this is function definition
{
 int a,b,c;
 printf("enter the value of a and b:");
 scanf("%d%d",&a,&b);
 c=a+b;
 printf("sum is %d",c);
}//till end fuction definition





