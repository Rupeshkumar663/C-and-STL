#include<iostream>
using namespace std;
class Flight
{
    public:
    void search()
    {
        cout<<"search  flight "<<endl;
    }
   virtual void Book()
    {
        cout<<"Book flight"<<endl;
    }
};
class AirIndia:public Flight
{
    void Book()
    {
        cout<<"AirIndia flight Booked "<<endl;
    }
};
class SpiceJet:public Flight
{
    public:
    void Book()
    {
        cout<<"SpiceJet flight Booked "<<endl;
    }
};
int main()
{
    Flight *f1,*f2;
    AirIndia Ai;
    SpiceJet sj;
    f1=&Ai;
    f1->search();
    f1->Book();
    f2=&sj;
    f2->search();
    f2->Book();
    return 0;
}
