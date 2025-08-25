#include<stdio.h>
//using namespace std;
#include<string.h>
struct book
{
 int bookid;
  char title[20];
  float price;
};
struct book inputbook();
void displaybook();
int main()
{
    struct book b1={1,"cpp",450.30f};
    struct book b2,b3;
    b2.bookid=2;
    strcpy(b2.title,"java");
    b2.price=432.45f;
  b3=inputbook();
  displaybook(b1);
  displaybook(b2);
  displaybook(b3);
  return 0;
}
struct book inputbook()
{
    struct book b;
    //cout<<"enter bookid,title,price";
    printf("enter the bookid,title,price");
   scanf("%d",&b.bookid);
    fflush(stdin);
    fgets(b.title,20,stdin);
    scanf("%f",&b.price);
    return b;
}
void displaybook(struct book b)
{
    printf("%d",b.bookid);
    printf("%s",b.title);
    printf("%f",b.price);

}
