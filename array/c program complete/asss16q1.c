#include<stdio.h>
int main()
{  int r,c,i,j,res[i][j];
    printf("enter the no.of rows of 1st matrix:");
    scanf("%d",&r);
  printf("enter the no.of columns of 1st matrix:");
    scanf("%d",&c);
    int a[r][c];
    for(i=0;i<r;i++)
   {
    for(j=0;j<c;j++)
    {
    printf("enter the value of(%d,%d)is: ",i,j);
    scanf("%d",&a[i][j]);
    }
    printf("\n");
   }
    for(i=0;i<r;i++)
    {
     for(j=0;j<c;j++)
     {
      printf("%d\t",a[i][j]);
     }
     printf("\n");
    }
    printf("enter the no.of rows of 2nd matrix:");
    scanf("%d",&r);
   printf("enter the no.of columns of 2nd matrix:");
    scanf("%d",&c);
    int b[r][c];
    for(i=0;i<r;i++)
   {
    for(j=0;j<c;j++)
    
    {
    printf("enter the value of(%d,%d)is: ",i,j);
    scanf("%d",&b[i][j]);
    }
    printf("\n");
   }
    for(i=0;i<r;i++)
    {
     for(j=0;j<c;j++)
      printf("%d\t",b[i][j]);
      printf("\n");
    }
    for(i=0;i<r;i++)
       for(j=0;j<r;j++)
       res[i][j]=a[i][j]+b[i][j];

    printf("\n the addition of two matrix:\n");
    for(i=0;i<r;i++)
    {
      printf("\n");
      for(j=0;j<=c;j++)
     {
        printf("%d",res[i][j]);
        printf("\t");
     }
    }
  return 0;
}