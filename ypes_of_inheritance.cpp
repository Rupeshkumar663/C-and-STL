#include<iostream>
using namespace std;
class A
{
  public:
  void fun1()
  {
    cout<<"fun1() of a A"<<endl;
  }
  protected:
  void fun2()
  {
    cout<<"fun2() of a A"<<endl;
  }
  private:
  void fun3()
  {
    cout<<"fun3() of a A"<<endl;
  }
};
class B:public A
{
 
};
int main()
{
    A a;
    a.fun1();
    //a.fun2();
    //a.fun3();

}