#include<stdio.h>
void printfib(int n);
int main()
{
    int x;
    printf("enter the value of x:");
    scanf("%d",&x);
printfib(x);
return 0;
}
int fib(int n)
{
  if(n==0||n==1)
  return n;
  return fib(n-1)+fib(n-2);
}
void printfib(int n)
{  
 if(n==0)
 {
 printf("%d",n);
 }
 else
 {
  printfib(n-1);
  printf("%d\n",fib(n));
 }
}