#include<stdio.h>
float simple_interest(int p,float r,int t);
int even_odd(int n);
int even_odd(int n)
{
 return n%2?0:1;
}
 float simple_interest(int p,float r,int t)
{
float si;
si=p*r*t/100;
return si;
}
int main()
{
 int x,z,l;
 float y,b;
 printf("enter the value of x,y and z:");
 scanf("%d%f%d",&x,&y,&z);
 b=simple_interest(x,y,z);
 printf("simple interest is %f\n\n\n\n",b);
 printf("enter the value of l:");
 scanf("%d",&l);
  even_odd(l);
  printf("%d",even_odd(l));
return 0;
}