#include<iostream>
#include<map>
#include<iterator>
using namespace std;
int main()
{
   multimap<int,int>m;
   map<multimap<int,int>,int>mp;

   //first method--------------------
   m.insert(pair<int,int>(1,10));
   m.insert(pair<int,int>(2,20));
   m.insert(pair<int,int>(3,30));
   m.insert(pair<int,int>(7,10));
   m.insert(pair<int,int>(5,50));
   m.insert(pair<int,int>(5,100));
   m.insert(pair<int,int>(5,200));
  //ye try krna hai tm sb ko
   mp.insert(pair<multimap<int,int>,int>(m.find(2),200));

   multimap<int,int>::iterator x;
   for(x=m.begin();x!=m.end();x++)
   {
    cout<<"key :"<<x->first<<",value :"<<x->second<<endl;
   }
   return 0;
}