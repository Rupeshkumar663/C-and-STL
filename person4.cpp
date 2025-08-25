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
     cout<<"parameter constructor called"<<endl;
     age=a;
     rank=r;
    }
    person(const person &p)// copy constructor/// const likhne se bas copy hoga koi bhi change nhi kar sakta hai value me ok//// yaha &(and operator) isliye lgaye hain kuki infinite time copy ho rha rha tha or loop chal rha tha.
    {
        cout<<"copy constructor called"<<endl;
        age=p.age;
        rank=p.rank;
    }
    person()// default constructor
    {
     cout<<"default constructor called"<<endl;
    }
    person operator+(person p)//operator+
    {
        cout<<"operator+ called"<<endl;
       person temp;//temp=temporary object
       temp.age=age+p.age;
       temp.rank=rank+p.rank;
       return temp;
    }
};
int main()
{
 person p1(20,23);
 person p2=p1;
 person p3=p1+p2;//p1.operator+(p2)// firstly call operator+ then copy constructor for p3 then p3 call default constructor
 cout<<"Rupesh age"<<p1.getage()<<"and Rank"<<p1.getrank()<<endl;
 cout<<"nilkanth"<<p2.getage()<<endl;
 cout<<"nisha"<<p3.getage()<<"and Rank"<<p3.getrank()<<endl;
}