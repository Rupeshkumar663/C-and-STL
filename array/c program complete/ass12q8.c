#include<stdio.h>
void print_dtob(int n);
int main()
{
int n;
printf("enter the value of n:");
scanf("%d",&n);
print_dtob(n);
}
void print_dtob(int n)
{
 if(n>0)
 {
 print_dtob(n/2);
 printf("%d",n%2);
 printf("\t");
 }
}