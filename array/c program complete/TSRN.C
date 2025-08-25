#include<stdio.h>
void add(int a,int b);
int main()
{
  int x,y;
  printf("enter the value of x and y:");
  scanf("%d%d",&x,&y);
 add(x,y);
 return 0;
}
void add(int a,int b)
{
  int c;
 c=a+b;
 printf("sum is %d",c);
}



