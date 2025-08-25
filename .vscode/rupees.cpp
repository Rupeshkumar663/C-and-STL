#include<iostream>
using namespace std;
class Rupee
{
    private:
    float x;
    public:
    Rupee(float n)
    {
     cout<<"parameterized constructor called Rupee "<<endl;
     x=n;
    }
    Rupee()
    {
      cout<<"default constructor called for Rupee "<<endl;
    }
    void display()
    {
        cout<<"Rupee is "<<x<<endl;
    }
    operator float()
    {
       cout<<"float() called for Rupee"<<endl; 
       return x;
    }
    
};