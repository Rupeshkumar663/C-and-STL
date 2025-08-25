#include<stdio.h>
void printfn(int n);
int main()
{
 int x;
 printf("enter the value of x:");
 scanf("%d",&x);
 printfn(x);
return 0;
}
void printfn(int n)
{
 int i;
 for(i=1;i<=n;i+=2)
 printf("%d\n",i);
}