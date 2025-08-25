/*#include<iostream>
using namespace std;
class IList
{
    int x;
    int y;
    public:
    IList(int a,int b):x(a),y(b)
    {
        //x=a;
        //y=b;
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<endl;
    }
};
int main()
{
    IList l(2,3);
    l.display();
    return 0;
}
    
   #include<iostream>
using namespace std;
class IList
{
    int x;
    int y;
    public:
    IList(int a,int b):x(printf("1 \n")),y(printf("2  \n"))//yaha printf() isisliye likha kuki printf() return krta hai ek integer.sbse phle initialisation list chalti hai fir under ka code chalta hai
    {
        printf("3 \n");
        //x=a;
        //y=b;
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<endl;
    }
};
int main()
{
    IList l(2,3);
    l.display();
    return 0;
}

#include<iostream>
using namespace std;
class IList
{
    int x;
    int y;
    public:
    IList(int a,int b):y(a),x(y)// x me garbage aa jayega aisa ku hua. kuki initializer list me tabhi aisa kr sakte hain jab hmara phla variable bna ho. agar hmaraa phla x bna hai na to phle x ke under hi initializer chlega.
    //IList(int a,int b):x(a),y(x)//yaha pe sbse phle x ki value ban gyi fir x ki value y me assign kr diya 
    {
        //x=a;
        //y=x;
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<endl;
    }
};
int main()
{
    IList l(2,3);
    l.display();
    return 0;
}
    
#include<iostream>
using namespace std;
class IList
{
    int x;
    const y=5;// inilized of const like this.
    const int y;// const lgane se kya hoga kitna bhi change kr le na change hoga hi nhi.
    public:
    IList(int a,int b)//yaha isiliye de rha hai kuki bol rha hai ki const ko initialized nhi kiya hai isiliye error de rha hai.const ka use yah hai ki jis time const bnaya hai us time const ko initialize krna jruri hota hai or hm is tarah se constructor me nhi kr sakte hain.
    {
        //x=a;
        //y=b;
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<endl;
    }
};
int main()
{
    IList l(2,3);
    l.display();
    return 0;
}

#include<iostream>
using namespace std;
class IList
{
    int x;
   const int y;
   //int &z=x;//maine ek reference bnaya z jo reference contain krega.
   int &z;
    public:
    IList(int a,int b):y(b),z(x)
    {
        x=a;
        //y=b;
        //z=x;// yaha pe maine x ka reference z me dal diya.fir bhi error dega yani jaha reference variable bnaye hain bahi pe initialize kr do. 
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<"z="<<z<<endl;
    }
};
int main()
{
    IList l1(3,4);
    IList l2(3,10);// constant hone ke babjud bhi mai y ka value change kr sakta hun run time pe
    l1.display();
    return 0;
}


#include<iostream>
using namespace std;
class ABC
{
    int x;
    public:
    ABC(int a)
    {
        x=a;
    }
};
class IList
{
    int x;
   const int y;
   //int &z=x;//maine ek reference bnaya z jo reference contain krega.
   int &z;
   ABC a1;//ABC(int a) is constructor ka ek object mai yaha bna rha hun.kuki ye dusri class ka object hai isiliye. or iske liye call hua hoga default constructor.
    public:
    IList(int a,int b):y(b),z(x),a1(5)
    {
        x=a;
        //a1=5;yaha pe assign krne se error dega lekin initialization list se initialize kiya hai to error dega.iska matlab initializer list se parametrized constructor bhi call kr sakte hain.aisi koi bhi line jisme hme lgta hai initialize krna jruri hai to use initializer me rakhna hai 
        //y=b;
        //z=x;// yaha pe maine x ka reference z me dal diya.fir bhi error dega yani jaha reference variable bnaye hain bahi pe initialize kr do. 
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<"z="<<z<<endl;
    }
};
int main()
{
    IList l1(3,4);
    IList l2(3,10);// constant hone ke babjud bhi mai y ka value change kr sakta hun run time pe
    l1.display();
    return 0;
}
 */
#include<iostream>
using namespace std;
class ABC
{
    int x;
    public:
    ABC(int a)
    {
        x=a;
    }
};
class IList
{
    int x;
   const int y;
   //int &z=x;//maine ek reference bnaya z jo reference contain krega.
   int &z;
   ABC a1;//ABC(int a) is constructor ka ek object mai yaha bna rha hun.kuki ye dusri class ka object hai isiliye. or iske liye call hua hoga default constructor.
    public:
    IList(int x,int y):x(x),z(x),a1(5)
    {
      //x=x;// yaha pe mai this pointer ki healp se assign kr sakta hun like this
      //this->x=x;
      //this->y=y;// agar aisa likhta to chalta.bina this pointer kaise hoga.to x me initialization list me x me x or y me y rakhna hoga.
      //y=y;//agar yaha pe mai ye krta hun to kya hoga compiler problem me aa jayega kuki use nhi pta chlega ki konsa x me konsa x assign krna hai.compiler assign bhi krega to local x ko hi krega.
    }
    void display()
    {
        cout<<"x="<<x<<"y="<<y<<"z="<<z<<endl;
    }
};
int main()
{
    IList l1(3,4);
    IList l2(3,10);// constant hone ke babjud bhi mai y ka value change kr sakta hun run time pe
    l1.display();
    return 0;
}
    
       
    