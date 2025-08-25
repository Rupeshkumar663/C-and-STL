 /*10. Create a Distance class having 2 instance variable feet and inches. Also create
 default constructor and parameterized constructor takes 2 variables . Now overload ()
 function call operator that takes 3 arguments a , b and c and set feet = a + c + 5 and
 inches = a+b + 15.


 #include<iostream>
 using namespace std;
 class Distance
 {
    private:
    int feet,inches;
    public:
    Distance()
    {
       cout<<"default constructor"<<endl; 
    }
    Distance(int f,int i)
    {
      feet=f;
      inches=i;
    }
    void display()
    {
        cout<<"feet="<<feet<<"\tinches="<<inches<<endl;
    }
   Distance operator()(int a,int b,int c)
    {
        Distance d;
        d.feet=a+c+5;
        d.inches= a+b+15;
        return d;
    }
 };
 int main()
 {
    Distance d1(8,9);
    d1.display();
    Distance d2;
    d2=d1(2,3,4);//d1 call kiya hai (),call krne ke baad () me pass kraya gya hai 2,3,4 or () ye jo return krega oo assign ho jyega d2 me
    d2.display();//() friend function nhi bna sakte hain
 }
    
    4. Create a class Time which contains:- Hours- Minutes- Seconds
 Write a C++ program using operator overloading for the following:
 1.  = = : To check whether two Times are the same or not.
 2.  >>  : To accept the time.
 3.  <<  : To display the time.
 Output
#include<iostream>
using namespace std;
 class Time
 {
  private:
  int Hours,minutes,seconds;
  public:
  Time(int h,int m,int s)
  {
    Hours=h;
    minutes=m;
    seconds=s;
  }
  int operator==(Time t)
  {
    int tot1=Hours*3600+minutes*60+seconds;
    int tot=t.Hours*3600+t.minutes*60+seconds;
    if(tot1==tot)
     return 1;
     else
     return 0; 
  }
  Time()
  {

  }
 };
 int main()
 {
  Time t1(2,34,45),t2(2,34,45);
  if(t1==t2)//t1 ==  operator ko call kiya  hai or t2 ko pass kiya gya hai
  cout<<"\n\n Times are same"<<endl;
  else
   cout<<"\n\n Times are not same"<<endl;
 }
   */
  #include<iostream>
  using namespace std;
 class matrix
 {
   private:
   int A[3][3];
   public:
   matrix(int index)
   {
    int i,j;
    for(i=0;i<index;i++)
      {
        for(j=0;j<index;j++)
        {
         cout<<"Enter the element of A["<<i<<"]["<<j<<"]=";
         cin>>A[i][j];
        }
      }
   }

   void display(int index)
   {
      int i,j;
      for(i=0;i<index;i++)
      {
        for(j=0;j<index;j++)
        {
         cout<<A[i][j]<<" ";
        }
        cout<<endl;
      }
   }
   matrix()
   {
      
   }

  matrix operator+(matrix m)
   {
    int i,j;
      for(i=0;i<3;i++)
      {
        for(j=0;j<3;j++)
        {
         matrix temp;
         temp.A[i][j]=A[i][j]+m.A[i][j];
         cout<<temp.A[i][j]<<" ";
        }
        cout<<endl;
      }
   }
 };
 int main()
 {
  cout<<"first matrix"<<endl;
   matrix m1(3);
   m1.display(3);
   cout<<"second matrix"<<endl;
   matrix m2(3);
   m2.display(3);
   matrix m3;
   m3=m1+m2;
   m3.display(3);
 }