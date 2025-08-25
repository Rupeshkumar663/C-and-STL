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
    person operator++(int useless)//pre increment
    {
      person temp;
      temp.age=++age;
      temp.rank=++rank;
      return temp;
    }
    person operator++()//post increment
    {
      person temp;
      temp.age=age++;
      temp.rank=rank++;
      return temp;
    }

    void display()
    {
        cout<<"person age"<<age<<"and rank"<<rank<<endl;//yaha getage() na likhkr direct age and rank variable ko print krba diya.
    }
       friend ostream& operator<<(ostream &os,person);
};
 ostream& operator<<(ostream &os,person p)
{
     cout<<"operator << called"<<endl;
    cout<<"person age="<<p.age<<"and rank="<<p.rank<<endl;//yaha cout ke jagah os bhi likh sakta hun kuki cout ka namakar maine os kar diya hai
    return os;//yaha se os return krn pdega
}
int main()
{
 person p1(20,23);
 person p2=p1;
 person p3=p1+p2;//p1.operator+(p2)// firstly call operator+ then copy constructor for p3 then p3 call default constructor

 //p3++;no operator "++(int)" declared for postfix "++"
 //++p3;no operator "++" matches these operands
 //cout<<(++p3);
 /*person p4=++p3; iska matlab ye hai ki ++p3 operator jo return dega oo assign ho jayega p4 bale operator me*/
 (++p3).display();//p3 ke jagah temp object aa gya or ab us object ko print krke dekhta hun
 (p3++).display();
 p3.display();
 cout<<p3;//ye nahi chlega kuki cout int,char,float,double ko print krega
 //p3<cout;
 cout<<p3<<p1;
  
 cout<<"Rupesh age"<<p1.getage()<<"and Rank"<<p1.getrank()<<endl;
 cout<<"nilkanth"<<p2.getage()<<endl;
 cout<<"nisha"<<p3.getage()<<"and Rank"<<p3.getrank()<<endl;
}