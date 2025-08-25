#include<iostream>
using namespace std;
class complex 
{
    private:
    int real,img;
    public:
    complex(int x)
    {
      cout<<"parametrized constructor called"<<endl;
      real=x;
      img=x;
    }
    void display()
    {
        cout<<"real="<<real<<"\t img="<<img<<endl;
    }
    complex(){}
};
int main()
{
    complex c1=5;
    complex c2;
    c2=5;//complex c=5;
    c1.display();
    c2.display();
}