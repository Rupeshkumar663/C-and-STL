#include<stdio.h>
#include<string.h>
struct book input();
struct book
{
  int bookid;
  char title[20];
  float price;
};
 void display(struct book b)
  {
   printf("%d%s%f",b.bookid,b.title,b.price);

  }
 struct book input()
{
  struct book b;
 printf("enetr bookid,title and price of book:");
 scanf("%d",&b.bookid);
 fflush(stdin);
 fgets(b.title,20,stdin);
 scanf("%f",&b.price);
return b;
}
void sortbyprice(struct book b[],int size);
void sortbyprice(struct book b[] ,int size)
{
  int i,j;
  struct book x;
  for(j=1;j<=size-1;j++)
  {
    for(i=0;i<size-j;i++)
   {
     if(b[i].price>b[i+1].price)
      {
        x=b[i];
        b[i]=b[i+1];
        b[i+1]=x;
      }
    }
  } 
}
int main()
{
 struct book b[5];
 int i;
 for(i=0;i<=4;i++)
 b[i]=input();
sortbyprice(b,5); 
for(i=0;i<=4;i++)
 display(b[i]);
return 0;
}
