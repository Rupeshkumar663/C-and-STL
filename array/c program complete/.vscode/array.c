#include<stdio.h>
int main()
{
    int A[10],sum=0;
    printf("enter the 10s no.:");
    for(int i=0;i<=9;i++)
    scanf("%d",&A[i]);
    for(int i=0;i<=9;i++)
    sum=sum+A[i];
    printf("sum=%d",sum);
    return 0;
}