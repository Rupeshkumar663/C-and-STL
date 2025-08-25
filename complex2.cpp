#include<iostream>
 using namespace std;
class complex 
{
   private:
  int a,b;//not global variable,not local variable,instance member variable
  public:
  void setdata(int x,int y)
   {
    static int k;//static local variable
    a=x;
    b=y;
   }
   void displaydata()
   {
    cout<<"real="<<a<<"img="<<b;
   }
};
  void f1()
  {
    int x=0;//local variable,x=0
   static int y;//static local variable,byh default y=0;
    x++;
    y++;
    cout<<"\nx="<<x<<"y="<<y;
  }
int main()
{
    complex c1,c2;
    f1();
    f1();
    f1();

}