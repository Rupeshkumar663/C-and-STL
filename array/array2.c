#include<stdio.h>
int main()
{
    int A[3][3]={{6,7,2},{8,9,4},{1,5,3}};
    for(int i=0;i<3;i++)
     {
       for(int j=0;j<3;j++)
       {
         printf("%d ",A[i][j]);
       }
       printf("\n");
     }
    return 0;
}