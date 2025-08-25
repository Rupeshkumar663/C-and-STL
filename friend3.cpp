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
   friend void f1(complex c,complex x);
};
void f1(complex c,complex x)
 {
 cout<<"sum is "<<c.a+c.b;
 cout<<"\nsum is "<<x.a+x.b;
 }
   int main()
  {
   complex c1,c2,c3,c4;
   c1.setdata(20,10);
   c2.setdata(2,3);
   f1(c1,c2);
  }
  
