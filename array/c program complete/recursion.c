#include<stdio.h>
int sum(int n);
int sum(int n)
{
if(n==1)
return 1;
return(n+sum(n-1));
}
int main()
{
    int n;
    printf("enter the value of n:");
    scanf("%d",&n);
    sum(n);
    printf("%d\n",sum(n));
    return 0;

}