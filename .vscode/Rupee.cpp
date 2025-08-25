#include<iostream>
using namespace std;
class Dollar;
class Rupee
{
    private:
    float x;
    public:
    float getR()
    {
        return x;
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
    
};
class Dollar
{
    private:
    float x;
    public:
    Dollar(Rupee r)
    {
        cout<<"parametrized constructor  called for Rupee change into  Dollar "<<endl;
        x=r.getR()/100.0;
    }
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
   operator Rupee()
    {
        cout<<"Rupee() called for Dollar "<<endl;
        return x*100.0;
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
    
    d=(Dollar)r;//r.getR()=r.x;
    d.display();
    return 0;
}