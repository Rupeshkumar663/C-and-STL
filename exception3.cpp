#include<iostream>
using namespace std;
class complex
{
    private:
    int real;
    int img;
    public:
     complex(int x)
     {
        cout<<"called parameterized constructor"<<endl;
       real=x;
       img=x;
     }
    void display()
    {
        cout<<"Real is="<<real<<"Img is="<<img<<endl;
    }
    complex(){}
};
int main()
{
    complex c1=5;// convsn from 'int' to 'complex' request
    c1.display();
    complex c2;
    c2=5;//ye ku chal gya actual me assignment operator call honi chahiye but asignment operator call nhi hua hai  fir bhi chal gya.internally compiler parametrized constructor ko call kiya hai 
    c2.display();
    return 0;
}