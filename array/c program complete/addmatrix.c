#include<stdio.h>
int main()
{
    int r,c,i,j,c[i][j];//r*c total element
    printf("enter the no. of rows of 1st matrix:");
    scanf("%d",&r);
    printf("enter the no. of columns of 1st matrix:");
    scanf("%d",&c);
 int a[r][c];
 for(i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
     scanf("%d",&a[i][j]);
     printf("\n");
  }
  printf("\n");
for( i=0;i<r;i++)
  {
    for(j=0;j<c;j++)
     printf("%d\t",a[i][j]);
     printf("\n");
  }
    printf("enter the no. of rows of 2nd matrix:");
    scanf("%d",&r);
    printf("enter the no. of columns of 2nd matrix:");
    scanf("%d",&c);
 int b[r][c];
 for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
     scanf("%d",&b[i][j]);
    }
     printf("\n");
  }
  printf("\n");
for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
     printf("%d\t",b[i][j]);
     int res[i][j];
      c[i][j]=a[i][j]+b[i][j];
    }
  }
    printf("addition of matrix:");
   for(i=0;i<r;i++)
    { 
    for(j=0;j<c;j++)
    printf("sum of two matrix is%d\n",c[i][j]);
    printf("\n");
    }
     printf("\n");
   return 0;
}