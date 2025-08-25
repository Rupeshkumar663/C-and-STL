#include<stdio.h>
float SI(int p,int r,int t);
int main()
{
 int x,y,z;
 printf("enter the value of x,y and z:");
 scanf("%d%d%d",&x,&y,&z);
 SI(x,y,z);
 printf("%f",SI(x,y,z));
 return 0;
}

float SI(int p,int r,int t)
{
 return(p*r*t)/100;
}