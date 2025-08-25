/*5. Convert the following if-else-if construct into switch case:
if(var == 1)
printf("good");
else if(var == 2)
printf("better");
else if(var == 3)
printf("best");
else
printf("invalid")*/
#include<stdio.h>
int main()
{
    int x;
    while(1)
    {
    printf("\n enter the number");
    scanf("%d",&x);
    switch(x==1)
    {
        case 1:
        printf("good");
        break;
        case 0:
           switch(x==2)
           {
            case 1:
            printf("better");
            break;
            case 0:
               switch(x==3)
               {
                 case 1:
                 printf("best");
                 break;
                 case 0:
                 printf("invalid");
                 break;

               }

           }

    }
    if(x==4)
    break;
}
    return 0;
}