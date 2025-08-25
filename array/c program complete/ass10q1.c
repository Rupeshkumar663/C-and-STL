#include<stdio.h>
long int factorial(int n );
void printoddn(int n);
void printn(int n);
float area_of_circle(int r);
float simple_interest(int p,float r,int t);
int even_0dd(int x);
int combination(int n,int r);
int permutation(int n,int r);
int is_number_contains_digit(int num,int digit);
void prime_factors(int n);
void prime_factors(int n)
{
    int i=2;
    while(n>1)
    {
       while(n%i==0)
      {
       printf("%d",i);
       n/=i;
      }
      i++;
    }
}
int is_number_contains_digit(int num,int digit)//q9
{
    while(num)
    {
    if(num%10==digit)
     return 1;
    num/=10;
    }
    return 0;
}
int combination(int n,int r)//q7
{
  return factorial(n)/factorial(r)/factorial(n-r); 

}
int permutation(int n,int r)//q8
{
    return factorial(n)/factorial(n-r); 

}
  long int factorial(int n )//Q6
 {
 long int fact=1;
 for(int i=1;i<=n;i++)
 fact=fact*i;
 return fact;
 } 
 void printoddn(int n)//Q5
 {
 int i;
 for(i=1;i<=n;i+=2)
 printf("%d\n",i);
 }
 void printn(int n)//Q4
 {
   int i;
   for(i=1;i<=n;i++)
   printf("%d",i);
 }
 float area_of_circle(int r) //call by snake case notation  Q1
 {
   float a;
   a=3.14*r*r;
   return a;
 }
 float simple_interest(int p,float r,int t)//Q2
 {
 float si;
 si=p*r*t/100;
 return si;
 }
  int even_0dd(int x)//Q3
 
 {
     return x%2?0:1;
 }
 int main()
 {
 int n,s,t;
 printf("enter the value of n:");
 scanf("%d",&n);
 printoddn(n);
 printf("***************************\n");
 s=factorial(n);
 printf("factorial is%ld\n",s);//%ld at long int//short leta hun to 2 bytes ka ho jayega or short only int ke liye applicable hai.
 printf("***************************\n");
 printf("enter the value of t:");
 scanf("%d",&t);
 area_of_circle(t);
 printf("area of circle is%f\n",area_of_circle(t));
 printf("***************************\n");
  if(is_number_contains_digit(n,2))
  printf("yes %dcontains 2",n);
  else
  printf("No, %d does not contains 2\n",n);
  printf("***************************\n");
  prime_factors(n);
  printf("\n***************************\n");
 return 0;
 }         


