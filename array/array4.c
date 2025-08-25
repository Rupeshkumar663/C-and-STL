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
    printf("enter the number of row of a matrix:");
    scanf("%d",&r);
    printf("enter the number of column of a matrix:");
    scanf("%d",&c);
    int  B[r][c];
    for(i=0;i<r;i++)
     {
       for(j=0;j<c;j++)
       {
        printf("the element B[%d][%d]=",i,j);
         scanf("%d",&B[i][j]);
       }
      }
      for(i=0;i<r;i++)
        {
         for(j=0;j<c;j++)
          {
           printf("%d ",B[i][j]);
          }
          printf("\n");
        }
  int sum[i][j]; 
  for(int i=0;i<r;i++)
        {
         for(int j=0;j<c;j++)
          {
           sum[i][j]=A[i][j]+B[i][j];
          }
        }
        printf("sum of two array=\n");
        for(int i=0;i<r;i++)
        {
         for(int j=0;j<c;j++)
          {
           printf("%d ",sum[i][j]);
          }
          printf("\n");
        }
    return 0;
}