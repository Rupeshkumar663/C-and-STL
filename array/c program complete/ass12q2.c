#include<stdio.h>
void reverse_print_N(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
 reverse_print_N(n);
}
void reverse_print_N(int n)
{
 if(n>0)
 {
  printf("%d",n);
  reverse_print_N(n-1);
 }
}