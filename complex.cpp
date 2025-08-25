#include<iostream>
 using namespace std;
class complex 
{
   private:
  int a,b;//not global variable,not local variable,instance member variable
  public:
  void setdata(int x,int y)
   {
    a=x;
    b=y;
   }
   void displaydata();
};
  inline  void complex::displaydata()
   {
    cout<<"real="<<a<<"img="<<b;
   }
int main()
{
    complex c1,c2;
    c1.setdata(3,4);
    c2.setdata(5,6);
    c1.displaydata();
    cout<<endl;
    c2.displaydata();

}