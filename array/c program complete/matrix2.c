#include<stdio.h>
int main()
{
    int r,c;//r*c total element
    printf("enter the no. of rows:");
    scanf("%d",&r);
    printf("enter the no. of columns:");
    scanf("%d",&c);
 int a[r][c];
 for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
     scanf("%d",&a[i][j]);
    }
     printf("\n");
  }
  printf("\n");
for(int i=0;i<r;i++)
  {
    for(int j=0;j<c;j++)
    {
     printf("%d\t",a[i][j]);
    }
     printf("\n");
  }
}