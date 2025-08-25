#include<stdio.h>
#include<stdlib.h>
int main()
{
    int a=-1,b=1,x,c,i;
    
    
    while(1)
    {
    printf("\n1.addition");
    printf("\n2.subtraction");
    printf("\n3.multiplication");
    printf("\n4.division");
    printf("\n5.fibonacci series");
    printf("\n6.exit");
    printf("enter your choice");
    scanf("%d",&x);
    switch(x)
    {
        case 1:
        printf("enetr the two number");
        scanf("%d%d",&a,&b);
        printf("sum is %d",a+b);
        break;
        case 2:
        printf("enetr the two number");
        scanf("%d%d",&a,&b);
        printf("subtraction is %d",a-b);
        break;
        case 3:
        printf("enetr the two number");
        scanf("%d%d",&a,&b);
        printf("multiplication is %d",a*b);
        break;
        case 4:
        printf("enetr the two number");
        scanf("%d%d",&a,&b);
        printf("division is %d",a/b);
        case 5:
            for(i=1;i<10;i++)
            {
            c=a+b;
            a=b;
            b=c;
            printf("%d\n",c);
            }
            break;
        case 6:
        break;
        default: 
        printf("invalid choice"); 
    }
    if(x==6)
    break;
}
}