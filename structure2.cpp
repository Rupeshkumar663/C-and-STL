#include<iostream>
#include<string.h>
using namespace std;
struct book
{
   int bookid;
   char title[20];
   float price;
};
struct book inputbook();
void displaybook(struct book b);
 struct book inputbook()
 {
    struct book b;
    cout<<"\n enter the bookid,title,price";
    cin>>b.bookid;
    fflush(stdin);
    fgets(b.title,20,stdin);
    cin>>b.price;
    return b;
 }
 void displaybook(struct book b)
 {
    cout<<"\n"<<b.bookid<<" "<<b.title<<" "<<b.price;
 }
 int main()
 {
    struct book b1,b3;
    b1=inputbook();
    displaybook(b1);
    struct book b2={1,"cpp",345};
    displaybook(b2);
    b3.bookid=3;
    strcpy(b3.title,"python");
    b3.price=320;
    displaybook(b3);
    return 0;
 }