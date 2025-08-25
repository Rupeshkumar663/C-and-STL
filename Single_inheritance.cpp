#include<iostream>
using namespace std;
class Rupesh
{
    private:
    void privateFunction()
    {
        cout<<"This is private of  Rupesh"<<endl;
    }
    protected:
    void protectedFunction()
    {
        cout<<"This is protected of  Rupesh"<<endl;
    }
    public:
    void publicFunction()
    {
        cout<<"This is public of  Rupesh"<<endl;
    }
    Rupesh(int x)
    {
        cout<<"Rupesh parameterized constructor called"<<endl;
    }
    ~Rupesh()
    {
        cout<<"Rupesh destructor called"<<endl;
    }
};
class chunnu:public Rupesh
{
    private:
    void privateFunction()
    {
        cout<<"This is private of  chunnu"<<endl;
    }
    protected:
    void protectedFunction()
    {
        cout<<"This is protected of  chunnu"<<endl;
    }
    public:
    void publicFunction()
    {
        cout<<"This is public of  chunnu"<<endl;
    }
    chunnu():Rupesh(1)//chird ka default constructor call kiya parametrized constructor ko
    {
        cout<<"chunnu constructor called"<<endl;
    }
    ~chunnu()
    {
        cout<<"chunnu destructor called"<<endl;
    }
};
int main()
{
  chunnu c;
  c.publicFunction();
}
