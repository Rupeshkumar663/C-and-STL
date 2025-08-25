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
    person(int a,int r)//parameterized constructor
    {
     age=a;
     rank=r;
    }
    person(const person &p)// copy constructor/// const likhne se bas copy hoga koi bhi change nhi kar sakta hai value me ok
    {
        age=p.age;
        rank=p.rank;
    }
    person()// default constructor
    {

    }
};
int main()
{
 person p1(20,23);
 person p2=p1;
 person p3;
 cout<<"Rupesh age"<<p1.getage()<<"and Rank"<<p1.getrank()<<endl;
 cout<<"second"<<p2.getage()<<endl;
}