#include<iostream>
using namespace std;
class complex
{
   private:
   int a,b;
   public:
   friend void f1(complex c);
   void setdata(int x,int y)
   {
    a=x;
    b=y;
   }
};
//kl friend function padh kr ana hai 1hr ka lecture hai
//av string end
  
  
