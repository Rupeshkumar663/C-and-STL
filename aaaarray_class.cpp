/*
#include<iostream>
#include<array>
using namespace std;
int main()
{
    int a[10]={1,2,3,4,5};// c-style array
    cout<<a[0];
    cin>>a[0];//jaise c++ me pahle array ka value lete the same yaha bhi kr sakte hai koi problem nhi hogi.//lekin yaha kuch functionality diya hai jo hm direct use kr sakte hain.
    array<int,5>ar={1,2,3,4,5};
    cout<<a[0];
    cin>>a[0];
     array<int,9>ar={1,2,3,4,5,6,7,8,9};//array yaha datatype ka name hai.ar object hai array class ka or angular bracket use krna padta hai datatype likhne se pahle.yaha int type ka element liya gya hai or array ka size hai 5.ye array using STL in cpp.agar yaha km value se intialized krunga to chal jayega but garbage value aa jayega.or uske jagah zero aa jayega.or agar size ko km rkhunga to 
    //1-using operator[]-----------------------
    for(int i=0;i<5;i++)
    for(int i=0;i<ar.size();i++)
    {
      cout<<ar[i]<<" ";//yaha square bracket[] ki overloading hui hai. ye array thodi tha ye to class tha.
    }
    return 0;
}
*/
#include<iostream>
#include<array>
#include<tuple>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5};
    array<int,5>ar={1,2,3,4,5};
    array<int,5>ar2={2,4,6,8,10};
      //1-using operator[]-----------------------
     for(int i=0;i<ar.size();i++)
     {
       cout<<ar[i]<<" ";
     }
     cout<<endl;
    //2-using get<constant>(object)
      cout<<get<0>(ar)<<" ";//yaha angular bracket me jo bhi doge constant expression hona chahiye.yaha variable nhi de skte the.yaha loop ke through excess nhi kar skte hain.agar ek se jyada element use krna hai to ise bar bar use krna hoga.
       cout<<get<1>(ar)<<" ";
       cout<<get<2>(ar)<<" ";
       cout<<get<3>(ar)<<" ";
       cout<<get<4>(ar)<<" ";
       cout<<endl;
          //3-using at()-------
    for(int i=0;i<ar.size();i++)
    {
      cout<<ar.at(i)<<" ";//yaha square bracket ke jagah at() function ka use kr rha hun.
    }
    cout<<endl;
    //using front() and back()--------
    cout<<"first Element="<<ar.front()<<endl;
    cout<<"last Element="<<ar.back()<<endl;
    //using size() and max_size()--------
    cout<<"size of Element="<<ar.size()<<endl;
    cout<<"max size of Element="<<ar.max_size()<<endl;
    //using swap()-----------------
    ar.swap(ar2);//dono  array ka size same hona chahiye tabhi swap krega agar dono agal size hoga uske liye vector ka use krenge.
    cout<<"array after swapping"<<endl;
    for(int i=0;i<ar.size();i++)
     {
       cout<<ar[i]<<" ";
     }
     cout<<endl;
     for(int i=0;i<ar.size();i++)
     {
       cout<<ar2[i]<<" ";
     }
     cout<<endl;
     //using empty()------------------
     array<int,0>ar3;
     if(ar2.empty())
     {
        cout<<"Array 2 is empty "<<endl;
     }
     else
     {
        cout<<"Array 2 is not empty "<<endl;
     }
     if(ar3.empty())
     {
        cout<<"Array 3 is empty "<<endl;
     }
     else
     {
        cout<<"Array 3 is not empty "<<endl;
     }
     //using fill()---------------
     ar.fill(0);
     for(int i=0;i<ar.size();i++)
     {
       cout<<ar[i]<<" ";
     }
    return 0;
}
