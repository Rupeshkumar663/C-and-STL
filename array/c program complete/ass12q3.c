#include<stdio.h>
void print_odd_N(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
print_odd_N(n);
}
void print_odd_N(int n)
{
 if(n>0)
 {
 print_odd_N(n-1);
 printf("%d",2*n-1);
 }
}