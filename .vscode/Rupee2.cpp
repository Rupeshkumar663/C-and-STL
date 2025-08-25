#include<iostream>
using namespace std;
class Dollar
{
    private:
    float x;
    public:
    Dollar(float n)
    {
     cout<<"parameterized constructor called Dollar"<<endl;
     x=n;
    }
    Dollar()
    {
      cout<<"default constructor called for Dollar"<<endl;
    }
    void display()
    {
        cout<<"Dollar is "<<x<<endl;
    }
    operator float()
    {
       cout<<"float() called for Dollar "<<endl; 
       return x;
    }
    float getD()
    {
        return x;
    }
   
};
class Rupee
{
    private:
    float x;
    public:
     Rupee(Dollar d)
    {
        cout<<"Rupee() called for Dollar "<<endl;
         x=d.getD()*100.0;
    }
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
    operator Dollar()
    {
        cout<<"Dollar() called for Rupee"<<endl;
        return x/100.0;
    }
    
};

int main()
{
    float x=5;
    float y=6;
    Rupee r;
    r=x;//implicitly//Rupee r=x
    r.display();
    x=(float)r;//explicitly
   
    Dollar d;
    d=y;//implicitly
    d.display();
    y=(float)d;
    r=d;//r=(RUpee)d;//
    r.display();
    
    d=r;
    d.display();
    return 0;
}