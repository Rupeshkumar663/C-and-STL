#include<stdio.h>
int main()
{
    int r,c;
    printf("enter the no. of rows r:");
    scanf("%d",&r);
    printf("\nenter the no. of rows c:");
    scanf("%d",&c);
    for(int i=0;i<=r;i++)
    {
     for(int j=0;j<=c;j++)
      {
          int a[i][j];
        printf("%d",a[i][j]);
      }
      printf("\n");
    }
}