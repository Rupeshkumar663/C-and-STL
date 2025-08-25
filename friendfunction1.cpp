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
   friend void f1();
};
class x
{
   void f1();
};
void x::f1()
 {

 }
   int main()
  {
   complex c1;
   x p;
   c1.setdata(20,10);
  }
  
