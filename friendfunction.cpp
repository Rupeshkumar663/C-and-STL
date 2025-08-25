#include<iostream>
using namespace std;
class complex
{
   private:
   int a,b;
   public:
   friend void f2();
   
};
class A
{
   public:
  void f2();
};
void A::f2()
{

}
   int main()
  {
   complex c;
   A a;
   a.f2();
  }
  
