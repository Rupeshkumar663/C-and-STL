#include<iostream>
#include<string.h>
using namespace std;
class book
{
    private:
   int bookid;
   char title[20];
   float price;
   public:
   void inputbook()
   {
     book b;
    cout<<"\n enter the bookid,title,price";
    cin>>bookid;
    cin.ignore();
    cin.getline(title,20);
    cin>>price;
   }
   void displaybook()
    {
     cout<<"\n"<<bookid<<" "<<title<<" "<<price;
    }
};

 int main()
 {
     book b1;
    b1.inputbook();
    b1.displaybook();
    return 0;
 }