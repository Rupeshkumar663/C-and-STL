
#include <stdio.h>
int main()
{
    for(int i=1;i<=13;i++) 
    {
        int k=1;
        for(int j=1;j<=19;j++)
        {
            if(j<=i-4||j>=24-i||j<=3-i||j>=17+i || j<=13-i && j>=7+i)
            {
                printf(" ");
            } 
            else 
            {
                //printf("*");
                if(i==4)
                {
                    if(j==7) {
                    printf("M");
                    }
                    else if(j==8){
                        printf("y");
                    }
                    else if(j==9){
                        printf("S");
                    }
                    else if(j==10){
                        printf("i");
                    }
                    else if(j==11){
                        printf("r");
                    }
                    else if(j==12){
                        printf("G");
                    }
                    else 
                    printf("*");
                }
                else{
                    printf("*");
                }
            }
        }
        printf("\n");
    }
    return 0;
}