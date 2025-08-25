#include<stdio.h>
int main()
{
for( int i=1;i<=5;i++)
{
for(int j=1;j<=9;j++)
{
if(6-i<=j)
printf("*");
if(4+i>j)
printf("*");

}

}
return 0;

}