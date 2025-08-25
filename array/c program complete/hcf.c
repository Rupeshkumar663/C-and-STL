#include<stdio.h>
int main()
{
  int a,b,lcm;
  printf("enter the value of a and b:");
  scanf("%d%d",&a,&b);

    for(lcm=a>b?a:b;lcm<a*b;lcm++)
    if(a%lcm==0&&b%lcm==0)
        break;
    printf("lcm is %d",lcm);
  return 0;
}
