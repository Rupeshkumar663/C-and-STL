/*#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int>v;//vector ek class hai ye template class hai hai to ye normally nhi bnega.to template class ka object direct nhi bnega.isme btana pdega ki konsa datatype use kr rhe ho.
    //cout<<v.size();
    for(int i=0;i<9;i++)
    v.push_back(i*100);
    for(int i=0;i<v.size();i++)
    cout<<v[i]<<endl;
    //v.push_back(1);//push krega back se yani insertion at the last.agar kuch nhi dala to at the end khud hi hoga
     cout<<"size= "<<v.size()<<endl;//size ye bta rha hai ki array ke under kitne element rakhe hain.size alway less than capacity
    cout<<"capacity= "<<v.capacity();//size kya bta rha hai ki compiler ne kitne size ka array khud se bnaya.
    return 0;
}
    


*/
#include<iostream>
#include<vector>
#include<tuple>
#include<iterator>
using namespace std;
int main()
{
    vector<int>v;
    for(int i=0;i<5;i++)
    v.push_back(i*100);
    for(int i=0;i<v.size();i++)
    cout<<v.at(i)<<endl;
    cout<<"size= "<<v.size()<<endl;
    cout<<"capacity= "<<v.capacity();
    v.resize(4);//isse hm size ko change kr sakte hai.
    v.shrink_to_fit();//ye kya krega jitne size ka size hoga utne ka capacity bhi kar dega.
    for(int i=0;i<v.size();i++)
    cout<<v.at(i)<<endl;
    cout<<"size= "<<v.size()<<endl;
    cout<<"capacity= "<<v.capacity();
    cout<<endl;
    if(v.empty()==true)
    {
        cout<<"vector is empty";
    }
    else
    { 
        cout<<"vector is not empty";
    }
    vector<int>::iterator x;//matlab vector ka iterator btana hai ka mtlb scope resolution operator.//name of iterator is x.ye vector ko point krega.iterator ka kaam hai kisi location ko point krna.
    //int *p;//iterator bhi pointer hai or p bhi pointer hai difference bs itna hai ki ek me differencing operator lgta hai or ek me nhi.dusre me * ke jagah iterator lgate hain.ye int ko point krega.
    //x=v.begin();//begin()or end dono iterator return krte hain.begin() starting ka iterator return krega or end() last ka iterator return krega.
    //v.end();//iterator ki header file hai #include<iterator>
    cout<<endl;
    //v.begin();//ye likhkr maine kya kiya x name ka jo iterator tha usme maine kya kiya.usme v.begin() karke starting address ka location le aya hun. 
    //for(int i=0;i<v.size();i++)//yaha i ke jagah iterator ko initialize kr denge.
    // for(x=v.begin();i<v.size();i++)
    for(x=v.begin();x!=v.end();x++)
    {
        //cout<<v[i];
    cout<<" "<<*x;
    }
    cout<<endl;
    //Approach2
    x=v.begin();
    for(int i=0;i<v.size();i++)
    {
     // cout<<*(x+i)<<" ";
      cout<<x[i]<<" ";//pointer ko as an array treat kr sakte ho or as an vector bhi treat kr sakte ho.
    }
    //SECOND VECTOR BNA DETA HUN.
    vector <int>v2={1,2,3,5,6};
    cout<<endl;
    v.swap(v2);
    for(int i=0;i<v2.size();i++)
     {
       cout<<v2[i]<<" ";
     }
     //using assign()--------------
    vector <int> v3;
    v3.assign(5,10);//av v3 me 5 baar 10 assign kr dega.
    cout<<endl;
    for(int i=0;i<v3.size();i++)
     {
       cout<<v3[i]<<" ";
     }
    cout<<endl;
    //using of insert()----------------------------
    //v3.insert(iterator,12);
    v3.insert(v3.begin(),12);//ye ek function hai isme do parameter pass karne hote hain.ek parameter pass krna hota hai  iterator.or dusra oo value jo mughe insert krni hai.
    v3.insert(v3.end(),23);//array ke last me jakr insert ho jayega.
    return 0;
}