/* 7. Sort an array in ascending order using sort() function in C++ STL
 8. Sort an array in descending order using sort() function in C++ ST

 #include<iostream>
 #include<array>
 #include<algorithm>
 #include<iterator>
 #include <numeric>
 #include<functional>
 using namespace std;
 int main()
 {
    array<int,6>ar={1,7,9,2,3,5};
    array<int,6>::iterator x;
    sort(ar.begin(),ar.end(),greater<int>());
    for(x=ar.begin();x!=ar.end();x++)
    {
        cout<<*x<<" ";
    }
    cout<<endl;
    int n =ar.size();
   int p= accumulate(ar.begin(),ar.end(),1,multiplies<int>());
   cout<<"product="<<p;
    return 0;
 }
     8. Write a program to find common elements between two vectors
 */

 #include<bits/stdc++.h>
 using namespace std;
 /*
 int main()
 {
    vector<int>v1={5,6,7,8,9};
    vector<int>v2={2,3,4,5,6};
    vector<int>v3;
    set_intersection(v1.begin(),v1.end(),v2.begin(),v2.end(),back_inserter(v3));
    for(int i=0;i<v3.size();i++)
    {
        cout<<v3.at(i)<<" ";
    }
    return 0;
 }*/
int main(){
    
    vector<int>v1 = {1,2,3,4,5};//1,2,3,4,5,
    vector<int>v2 = {3,4,2,7,8};//2,3,4,7,8
    vector<int>v3;
    
    set_intersection(v1.begin(),v1.end(),v2.begin(),v2.end(),back_inserter(v3));
    for(int i = 0; i<v3.size(); i++){
        cout<<v3.at(i)<<" ";
    }
    return 0;
}