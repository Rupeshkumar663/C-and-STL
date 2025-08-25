#include<iostream>
using namespace std;
class shape
{
 public:
 virtual void area()=0;
};
class Rectangle:public shape
{
  public:
  void area()
  {
    cout<<"Rectangle area called"<<endl;
  }
};
class Triangle:public shape
{
  public:
  void area()
  {
    cout<<"Triangle area called"<<endl;
  }
};
int main()
{
    Rectangle r;
    Triangle t;
    r.area();
    t.area();
}