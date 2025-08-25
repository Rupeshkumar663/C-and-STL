#include<stdio.h>
void reverse_print(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
reverse_print(n);
}
void reverse_print(int n)
{
 if(n>0)
 {
 printf("%d",n%10);
 reverse_print(n/10);
 }
}