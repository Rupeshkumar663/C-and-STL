/*#include<iostream>
using namespace std;
class base
{
    public:
    base()
    {
        cout<<"base constructor called"<<endl;
    }
};
class derived:public base
{
    public:
    derived()
    {
     cout<<"derived constructor called"<<endl;   
    }
};
int main()
{
    base *b;
    derived *d;
    base obj1;
    derived obj2;
    b=&obj1;
    d=&obj2;
    b=&obj2;
   // d=&obj1;
    return 0;
}
*/
/*#include<iostream>
using namespace std;
class base
{
    public:
    void printbase()
    {
        cout<<"base function called"<<endl;
    }
};
class derived:public base
{
    public:
    void printbase()
    {
        cout<<"modifier base function called"<<endl;
    }
   void printderived()
    {
     cout<<"derived function called"<<endl;   
    }
};
int main()
{
    base *b;
    derived *d;
    base obj1;
    derived obj2;
    b=&obj1;
    d=&obj2;
    b=&obj2;
    //d=&obj1;
    b->printbase();
    d->printderived();
    d->printbase();
    //b->printderived();
    return 0;
}
*/
#include<iostream>
using namespace std;
class base
{
    public:
   virtual void printbase()
    {
        cout<<"base function called"<<endl;
    }
};
class derived:public base
{
    public:
    void printbase()
    {
        cout<<"modified base function called"<<endl;
    }
   void printderived()
    {
     cout<<"derived function called"<<endl;   
    }
};
int main()
{
   /* base &m;
    m.printbase();*/
    base *b;
    derived *d;
    base obj1;
    derived obj2;
    b=&obj1;
    b->printbase();
    d=&obj2;
    d->printderived();
    d->printbase();
    b=&obj2;
    b->printbase();
    //d=&obj1;

    //b->printderived();
    return 0;
}
