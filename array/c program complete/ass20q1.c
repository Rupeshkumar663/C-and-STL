#include<stdio.h>
void f1()
{
   int A[3][3],B[3][3],C[3][3],i,j;
  printf("enter the 9 number of first matrix: ");
  for(i=0;i<=2;i++)
    for(j=0;j<=2;j++)
      scanf("%d",&A[i][j]);
printf("enter the 9 number of second  matrix: ");
  for(i=0;i<=2;i++)
    for(j=0;j<=2;j++)
      scanf("%d",&B[i][j]);
    
for(i=0;i<=2;i++)
  for(j=0;j<=2;j++)
      C[i][j]=A[i][j]+B[i][j];
    
 printf("sum of matrices is:\n ");
 for(i=0;i<=2;i++)
  {
    for(j=0;j<=2;j++)
      printf("%d\t",C[i][j]);
    printf("\n");
  } 
}
int main()
{
  f1();
  printf("\n");
  return 0;  
}