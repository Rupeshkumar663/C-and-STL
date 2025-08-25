#include<stdio.h>
void print_square_N(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
print_square_N(n);
}
void print_square_N(int n)
{
 if(n>0)
 {
 print_square_N(n-1);
 printf("%d",n*n);
 printf("\t");
 }
}