#include<stdio.h>
int main()
{
    int r,c,i,j;
    printf("enter the number of row of a matrix:");
    scanf("%d",&r);
    printf("enter the number of column of a matrix:");
    scanf("%d",&c);
    int  A[r][c];
    for(i=0;i<r;i++)
     {
       for(j=0;j<c;j++)
       {
        printf("the element A[%d][%d]=",i,j);
         scanf("%d",&A[i][j]);
       }
      }
      for(i=0;i<r;i++)
        {
         for(j=0;j<c;j++)
          {
           printf("%d ",A[i][j]);
          }
          printf("\n");
        }
    return 0;
}