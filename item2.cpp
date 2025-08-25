#include<iostream>
using namespace std;
class item
{
    private:
  int a,b;// instance member variable
  static int k;//static member variable
  public:
  void setA(int x){a=x;}
  void setb(int y){ b=y;}
  void setk(int z){ k=z;}
  int getA(){  return a;}
  int getb(){  return b;}
  int getk(){  return k;}
};
int item::k=10;
int main()
{
  item i1,i2;
 i1.setA(5);
 cout<<"a="<<i2.getA();
 i1.setk(5);
 cout<<"\nk="<<i2.getk();
 cout<<endl;
 return 0;
}