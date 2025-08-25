#include<iostream>
using namespace std;
class person
{
  private:
  int age;
  int rank;
  public:
  int getage()
  {
    return age;
  }
   int getrank()
   {
    return rank;
   }
   person(int a,int r)
   {
    cout<<"parameterized constructor called"<<endl;
    age=a;
    rank=r;
   }
   person()
   {
    cout<<" default constructor called"<<endl;
   }
   person(const person &p)
   {
    cout<<"copy constructor called"<<endl;
    age=p.age;
    rank=p.rank;
   }
   person operator+(person p)
   {
    cout<<"operator + called"<<endl;
   person temp;
   temp.age=age+p.age;
   temp.rank=rank+p.rank;
   return temp;
   }
};
int main()
{
    person p1(20,23);
    person p2=p1;
   person p3=p1+p2;
    
    cout<<"Rupesh samrat age"<<p1.getage()<<"and Rank"<<p1.getrank()<<endl;
    cout<<"neel age"<<p2.getage()<<endl;
    cout<<"nisha kumari age"<<p3.getage()<<"and rank"<<p3.getrank()<<endl;
    return 0;
}