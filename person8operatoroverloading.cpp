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
        cout<<"parametrized constructor called"<<endl;
        age=a;
        rank=r;
    }
    person(const person &p)//person(person p=p1;)copy constructor/// const likhne se bas copy hoga koi bhi change nhi kar sakta hai value me ok//// yaha &(and operator) isliye lgaye hain kuki infinite time copy ho rha rha tha or loop chal rha tha.
    {
        cout<<"copy constructor called"<<endl;
        age=p.age;
        rank=p.rank;
    }
    person()//default constructor
    {
        cout<<"default constructor called"<<endl;
    }
    person operator+(person p)
    {
        cout<<"operator+ called"<<endl;
        person temp;
      temp.age= age+p.age;
      temp.rank=rank+p.rank;
      return temp;
    }
    person operator++()//pre icrement
    {
     person temp;
     temp.age=++age;
     temp.rank=++rank;
     return temp;
    }
    person operator++(int useless)//post icrement
    {
     person temp;
     temp.age=age++;
     temp.rank=rank++;
     return temp;
    }
    void display()
    {
     cout<<"person age="<<age<<"and rank="<<rank<<endl;
    }
  friend ostream& operator<<(ostream &os,person p);
};
ostream& operator<<(ostream &os,person p)
{
    os<<"operator<< called"<<endl;//cout,os object hai ostream class ka 
    os<<"person age="<<p.age<<"and rank="<<p.rank<<endl;
    return os;
}
int main()
{
    person p1(20,23);
    person p2=p1;
    person p3=p1+p2;// pahle p1+p2 hoga or return karke dega temp.or yah temp p3=temp;copy hota hai p3 me

   (++p3).display();
   (p3++).display();
   p3.display();
   //int x=5;
   //cout<<x;//cout ek predefined object insertion operator x ko print krega.
   cout<<p3;//<<-p3 person class ka object
   cout<<p3<<p1;//cout<<p3 return krega void//cout<<p3 ye return krega cout uske baad cout<<p1;
  // p3<<cout;
   //p3<<p1<<cout;
    cout<<"Nilkanth age="<<p1.getage()<<"and rank="<<p1.getrank()<<endl;
    cout<<"nisha age="<<p2.getage()<<endl;
    cout<<"binod age="<<p3.getage()<<"and rank="<<p3.getrank()<<endl;
    return 0;
}
