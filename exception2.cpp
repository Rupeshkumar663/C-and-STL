#include<iostream>
using namespace std;
int main()
{
    //int a=5,b=2,c;
    int a,b,c;
    cout<<"Enter two numbers"<<endl;//hm chahte hain normal termination ho 
    cin>>a>>b;
    /*
    if(b==0)
    cout<<"invalid input"<<endl;
    else
      c=a/b;// if 5/0 leta hun to error dega or program abnormaly terminate kr jayegi iske upr sare line chlegi lekin niche ka koi bhi line nhi chlega ab or error nhī dega kuki normaly terminate nhi hua hai abnormaly terminate hua hai
      */
     try
     {
        if(b==0)//yadi b==0 ho gya to exception thow kro or thow me mai kuch bhi thow kar sakta hun mai.mai chahun to number,object,string bhi thow kr sakta hun 
          throw "Divide by zero error";//ek string thow kiya hun rakhna hoga ya store krna ho to char array me rakhunga try ke just baad catch ayega
          if(b==1)
          {
            throw "B one nahi ho sakta ";// do throw ho sakta hai multiple thow bhi ho sakta hai lekin chlega koi ek hi 
          }
          if(b==2)
          {
            throw b;
          }
          if(b==3)
          {
            throw exception();//ek ffuncton call kr diya exception name ka jo run time pe exception generate krta hai.ye exception class ka constructor hai kya exception generate krega hme nhi pta jo ki exception  ka object return krega.
          }
        c=a/b;//thow ho jayega to ye nhi chlega 
     }
     catch(const char *msg)//char pointerbnaya hai
     //jab hm string enter krte hain to llena hota hai pointer
     //pointer is liye lgate hain taki liya gya strng me koi change na kr de
     //thow ke baaad control sidha catch ke pass aa jata hai
     // string ke case me const lgega
     {
        cout<<msg<<endl;
     }
     catch(int x)//yaha pe const nhi lgega kuki b ka value change hote rhega b is pass by value.
     {
        cout<<"mai hun shaktiman="<<x<<endl;
     }
     catch(...)// agar apko nhi pta hai ki kya exception ayega to hm apne catch ke under three dot lga denge 
     //hm pagal hai bebkoof hain mughe nhi pta ki yaha kya exception ayega mai mandbudhi hun tab ek aisa player search krenge jo exception search kr de uska name ravindra jadeja
     {
        cout<<"ravindra jadeja  is here then no fear"<<endl;
     }
    cout<<"Result="<<c;
    return 0;
}