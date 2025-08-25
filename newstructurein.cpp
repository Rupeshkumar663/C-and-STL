#include<iostream>
#include<string.h>
using namespace std;
class book
{
 int bookid;
  char title[20];
  float price;
  public:
  void displaybook()
{
    cout<<"\n"<<bookid<<" "<<title<<" "<<price;
}
void inputbook()
{
    cout<<"enter bookid,title,price";
    cin>>bookid;
    if(bookid<0)
    bookid=-bookid;
    cin.ignore();
    cin.getline(title,20);
    cin>>price;   
}
};

int main()
{
     book b1,b2,b3;
    b1.inputbook();
     b2.inputbook();
     b3.inputbook();
     b1.displaybook();
     b2.displaybook();
     b3.displaybook();
     return 0;
}

