#include<iostream>
#include<stack>
#include<iterator>
using namespace std;
int main()
{
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    //niche jo code likhunga use yaad kr jana dsa me bhut likhne bale hain isko.hm kya krenge stack se ek ek karke pop karke bahar nikalte jayenge jb tak stack empty na ho jaye tab tak.
    while(!s.empty())//!s.empty()-jb tak stack empty na ho jaye.
    {
        cout<<s.top()<<" ";//top() se pta chlega ki top pe kon sa element top pe hai.fir top ke element ko delete bhi krna hoga yani pop krna hoga.
        s.pop();
    }
    return 0;
}