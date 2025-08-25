/*#include<iostream>
#include<map>
#include<iterator>
using namespace std;
int main()
{
   map<int,int>m;
   //first method--------------------
   m.insert(pair<int,int>(1,10));//map me hme insert krna pdega pair or ye bhi btana pdega ki pair kis type ka hai.isme key sorted form me dega value sorted form me nhi dega.
   m.insert(pair<int,int>(2,20));
   m.insert(pair<int,int>(3,30));
   //m.insert(pair<int,int>(7,70));
   m.insert(pair<int,int>(7,10));
   m.insert(pair<int,int>(5,50));
   m.insert(pair<int,int>(5,100));//same key pe do value de diya to override krega hi nhi dusra value lega hi nhi.
   //second method---------------------
   m[9]=100;//yaha pe key ko array ki tarah kr diya.
   m[9]=200;//yaha 100 ke jagah 200 update ho gya.

   m.erase(5);//erase me hmesa key pass krte hai.
   m.insert(pair<int,int>(5,100));//yaha pe phle 5 erase hua fir insert kr diye 5 ko.

   map<int,int>::iterator x;
   for(x=m.begin();x!=m.end();x++)
   {
    cout<<"key :"<<x->first<<",value :"<<x->second<<endl;
   }
   return 0;
}*/

#include<iostream>
#include<map>
#include<iterator>
using namespace std;
int main()
{
   map<int,int>m;
   //first method--------------------
   m.insert(pair<int,int>(1,10));
   m.insert(pair<int,int>(2,20));
   m.insert(pair<int,int>(3,30));
   m.insert(pair<int,int>(7,10));
   m.insert(pair<int,int>(5,50));
   m.insert(pair<int,int>(5,100));
   //second method---------------------
   m[9]=100;
   m[9]=200;

   m.erase(5);
   m.insert(pair<int,int>(5,100));

   map<int,int>::iterator x;
   for(x=m.begin();x!=m.end();x++)
   {
    cout<<"key :"<<x->first<<",value :"<<x->second<<endl;
   }
   return 0;
}