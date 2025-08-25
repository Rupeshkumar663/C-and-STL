#include<iostream>
#include<array>
#include<tuple>
using namespace std;
int main()
{
    int a[10]={1,2,3,4,5};//in c
    array <int,5>ar={1,2,3,4,5};//using stl in cpp
    array<int,5>arr={6,7,8,9,10};
    //first way
     for(int i=0;i<5;i++)
     {
        cout<<a[i]<<" ";
     }
     cout<<endl;
     // 2nd way
     for(int i=0;i<ar.size();i++)
     {
        cout<<ar.at(i)<<" ";
     }
     cout<<endl;
     //3rd way
     cout<<get<0>(ar)<<" ";
     cout<<get<1>(ar)<<" ";
     cout<<get<2>(ar)<<" ";
     cout<<get<3>(ar)<<" ";
     cout<<get<4>(ar)<<" ";
     cout<<endl;
     //using front() and back()-----------
     cout<<"first Element of array "<<ar.front()<<endl;
     cout<<"last Element of array "<<ar.back()<<endl;
     //using swap()-------
      ar.swap(arr);
      for(int i=0;i<arr.size();i++)
     {
        cout<<arr.at(i)<<" ";
     }
     cout<<endl;
     for(int i=0;i<ar.size();i++)
     {
        cout<<ar.at(i)<<" ";
     }
       cout<<endl;
     //using empty()--------------
     if(arr.empty())
     {
        cout<<"array is empty";
     }
     else
     {
      cout<<"array is not empty";
     }
     cout<<endl;
     //using fill()-----
     ar.fill(10);
     for(int i=0;i<ar.size();i++)
     {
        cout<<ar.at(i)<<" ";
     }
     //using max_size();
    return 0;
}