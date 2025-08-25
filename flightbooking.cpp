#include<iostream>
using namespace std;
class Flight
{
    
    public:
    void search()
    {
        cout<<"search flight"<<endl;
    }
    virtual void Book()//virtual likhne se runtime binding ho gyi hai.
    {
        cout<<"Book Flight"<<endl;
    }
};
class AirIndia:public Flight
{
    public:
    void Book()
    {
        cout<<"AirIndia flight Booked "<<endl;
    }
};
class spiceJet:public Flight
{
    public:
     void Book()
    {
        cout<<"spiceJet Flight Booked"<<endl;
    }
};
int main()
{
    Flight *flight1,*flight2;//jo kaam pointer se kr rha hun oo kaam mai reference vaiable se bhi kr sakta hun
    AirIndia ai;
    spiceJet sj;

    flight1=&ai;
    flight1->search();
    flight1->Book();
  
    flight2=&sj;
    flight2->search();
    flight2->Book();
   
    return 0;
}