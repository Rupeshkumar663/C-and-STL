#include<iostream>
using namespace std;
class complex
{
   private:
   int a,b;
   public:
   void setdata(int x,int y)
   {
    a=x;
    b=y;
   }
   void showdata()
   {
    cout<<"real="<<a<<"imag="<<b;
   }
};
 void f1()
 {
   int x=0;//local variable
   static int y;//static local variable
   x++;
   y++;
   cout<<"\nx="<<x<<"\ny="<<y;
 } 

  int main()
  {
   f1();
   f1();
   
  }