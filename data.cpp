#include<iostream>
using namespace std;
class student
{
  private:
  int age;
  int roll;
  public:
 void  setdata(int age,int roll)
  {
    this->age=age;
    this->roll=roll;
  }
  void display()
  {
    cout<<"age  "<<age<<endl;
    cout<<"roll "<<roll<<endl;
  }
};
int main()
{
    student s;
    student *p;
    p=&s;
    (*p).setdata(3,4);//(*p)=s;
    (*p).display();
    return 0;
}
