/*#include<iostream>
using namespace std;
class Base
{
    public:
    Base()
    {
        cout<<"Base constructor called"<<endl;
    }
};
class Derived:public Base
{
    public:
    Derived()
    {
        cout<<"Derived constructor called"<<endl;
    }
};
int main()
{
    Base *b;
    Derived *d;
    Base obj1;
    Derived obj2;
    b=&obj1;//valid=base pointer can point to base object.
    d=&obj2;// valid=derived pointer can point to derived object.
    b=&obj2;//valid=base pointer can point to derived object.
    d=&obj1;//invalid=base pointer cannot point to derived object.
    return 0;
}

#include<iostream>
using namespace std;
class Base
{
 public:
    void printBase()
    {
        cout<<"Base function called"<<endl;
    }
};
class Derived:public Base
{
    public:
    void printBase()
    {
        cout<<"Modified Base function called"<<endl;//aisa kar sakte hain.agar kisi class ke under 4 function hai usme agar 3 function pasand aye or fourth  function pasand nhi hai.ye acha nhi hain mai khud bnana chah rha hun to inheritance nhi hoga.sirf ek function ke karan inheritance krne se rokoge ye achi baat nhi hai.or ye soch rhe ho jo pasand nhi usko dobara bnana chahte hain ye baat sahi nhi hai.jis function ka functionality pasand nhi hai us function ko dobara se bna do ye tarika hota hai.is tarah se apne program ke function ko override kr diya hai. yani function overriding.yani jo function ka concept hai usko apne class ke under override kr diya.override me same function hota hai lekin function overloading me parameters different hota hai.
        //function overloading ek hi class ke under hoti hai.lekin function override do inherited class ke under hoti hai.overriding function me number of  parameter same hota hai.function ka name same hai.or maine ek class se dusri class me function ko lekr aye.or hmne usi function ko modify kr diya.agr apne existing function ko modify kiya hai.that is called function overriding.pointer jiss class ka hoga us class ka function call hoga.printbase function parent me bhi hai or child me bhi hai.to kon sa function call hoga parent ka function call hoga ya child ka function call hoga.ye pta chlega pointer ka type dekhkr.
    }
   void printDerived()
    {
        cout<<"Derived function called"<<endl;
    }
};
int main()
{
    Base *b;
    Derived *d;
    Base obj1;
    Derived obj2;
    b=&obj1;
    b->printBase();
   // b->printDerived(); error because ptr can access only base class 
    d=&obj2;
    d->printBase();
    d->printDerived();
    b=&obj2;
    b->printBase();
   // b->printDerived();//error because pointer base cannot access derived function. 
    return 0;
}
*/

#include<iostream>
using namespace std;
class Base
{
 public:
    virtual void printBase()//vitual likhne se kiya hua jo chije left pe depend kr rha tha bah chije ab right pe depend krne lgi.matlab pahle pointer ke type pe depend kr rha tha pointer jis type ke tha us type ka virtual function call ho rha tha.ab kya hoga right side pe depend krne se kya hua ki object jis class ka hai us class ka function chalne lgega.ye valid hai only for virtual function not a normal function.normal function ke liye ab bhi purani baate valid hai.virtual function depend on object type.
    {
        cout<<"Base function called"<<endl;
    }
};
class Derived:public Base
{
    public:
    void printBase()
    {
        cout<<"Modified Base function called"<<endl;
    }
   void printDerived()
    {
        cout<<"Derived function called"<<endl;
    }
};
int main()
{
    Base *b;
    Derived *d;
    Base obj1;
    Derived obj2;
    b=&obj1;
    b->printBase();
    d=&obj2;
    d->printBase();
    d->printDerived();
    b=&obj2;
    b->printBase();
    return 0;
}
