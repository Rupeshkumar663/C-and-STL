#include<stdio.h>
int main()
{
    //"bhopal"
    //char A[10],char B[1];
    char str[10]={'B','H','O','P','A','L'};
    //char strr[10]={66,72,79,80,65,76};
    int i;
    for(i=0;i<=9;i++)
    {
    printf("%d",str[i]);//null='\0'
    printf("=%c\n",str[i]);
    }
    return 0;
}