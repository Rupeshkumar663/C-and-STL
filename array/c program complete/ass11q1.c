#include<stdio.h>
int lcm(int a,int b);
int hcf(int a,int b);
int hcf(int a,int b)
{
    int h,s;
  s=lcm(a,b);
  h=a*b/s;
  return h;
}

int lcm(int a,int b)
{
int l;
for(l=1;l<=a*b;l++)
if(l%a==0&&l%b==0)
return l;
}
int main()
{
  int x,y;
  printf("enter the value of x and y:");
  scanf("%d%d",&x,&y);
  lcm(x,y);
  printf("lcm=%d\n\n\n",lcm(x,y));
  printf("***************************\n\n");
  hcf( x,y);
  printf("hcf=%d",hcf( x,y));
  return 0;
}