#include<iostream>
using namespace std;
class Dollar;// class dollar ka declaration top pe krna hoga
class Rupee
{
  private:
  int x;
  public:
   int getR()
    {
      return x;// return x yani Dollar ko return krega
    }
   Rupee()
   {
    cout<<"default constructor called for Rupee"<<endl;
   }
  
    Rupee(int n)
   {
     cout<<"parameterized constructor called for Rupee"<<endl;
     x=n;
   }
   void display()
   {
    cout<<"Rupee is "<<x<<endl;
   }
     operator int()// agar rupee ko convert krna hai int   me to rupee class ke under mughe int ko overload krna hoga.or rupee ko jisme convert krna hai usko likhna hoga yaha int me to int me float me to float me char me to char likhna hoga.yaha return type likhne ki need nhi hai
    {
        cout<<"int() called for Rupee"<<endl;
        return x;
    }
    operator Dollar()
    {
      cout<<"Dollar() called for Rupee "<<endl;
      return x/100;
    }
};
class Dollar
{
    private:
    int x;
    public:
    Dollar()
    {
      cout<<"default constructor called for dollar"<<endl;
    }
    Dollar(Rupee r)
   {
    cout<<"Dollar(Rupee) called "<<endl;
    x=r.getR()/100;
   }
    Dollar(int n)
   {
     cout<<"parameterized constructor called for dollar"<<endl;
     x=n;
   }
    void display()
    {
      cout<<"Dollar is "<<x<<endl; 
    }
    operator int()
    {
      cout<<"int() called for Dollar "<<endl;
      return x;
    }
    operator Rupee()
    {
      cout<<"Rupee() called for Dollar"<<endl;
      return x*100;
    }
   
};
int main()
{
   // Rupee r=5;
    int x=5;
    int y=6;
    Rupee r=x;
    r.display();
    x=r;// agar x ko r me convert kr sakta hun with the hepl of parameterized constructor to r ko bhi to x me convert kr sakta but error de rha hai.to explicitly type cast krna hoga.to iske liye type cast ko function ko overload krna hoga 
    x=(int)r;//ab yah type cast operator ko overload krna hoga
     Dollar d1=y;
     d1.display();
    Dollar d;
    d=y;
    d.display();
    y=(int)d;
    d.display();

    /*yaha pe user define se user define me convert krna chah raha hun to btao kaise hoga yani dollar  ko Rupee me convert krna chah rahe hain */
     r=(Rupee)d;/*//isme error isliye de rha hai kuki Dollar class niche define hai or Rupee class upr define hai*/
     r.display();
     d=(Dollar)r;
     d.display();
    return 0;
}