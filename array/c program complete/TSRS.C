#include<stdio.h>
int add(int a,int b);
int main()
{
  int x,y,s;
  printf("enter the value of x and y:");
  scanf("%d%d",&x,&y);
  s=add(x,y);
  printf("sum is%d",s);
  return 0;
}
 int add(int a,int b)
{
 return a+b;
}
