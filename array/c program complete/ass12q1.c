#include<stdio.h>
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",n);
printN(n);
}
void printN(int n);
void printN(int n)
{
 if(n>0)
 {
 printN(n-1);
 printf("%d",n);
 }
}