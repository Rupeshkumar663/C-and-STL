#include<iostream>
using namespace std;
class Time
{
 private:
 int Hour;
 int min;
 public:
 Time(int h,int m)
 {
   Hour=h;
   min=m;
 }
 void display()
 {
    cout<<"Hour="<<Hour<<"\tmin="<<min<<endl;
 }
   int operator>(Time t)
   {
      if(Hour>t.Hour)
      {
        return 1;
      }
      else
       {
         if(Hour==t.Hour)
           {
            if(min>t.min)
            {
                return 1;
            }
          }
         return 0;
      }
   }
};
int main()
{
    Time t1(5,20);
    Time t2(10,30);
    if(t1>t2)
    {
        cout<<"I LOVE YOU NIL"<<endl;
    }
    else
    {
         cout<<"I Hate YOU NIL"<<endl;
    }
    t1.display();
    t2.display();
}