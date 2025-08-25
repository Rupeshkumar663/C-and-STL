
 
/*#include<iostream>
using namespace std;
int multiply(int,int,int=0);
int main()
{
 int a,b;
 cout<<"enter two number";
 cin>>a>>b;
cout<<"multiplication result is"<<multiply(a,b);
cout<<endl;
/*int c;
cout<<"enter three number:";
cin>>a>>b>>c;
cout<<"sum is"<<add(a,b,c);
cout<<endl;*/
/*return 0;
}
int multipy(int x,int y,int z)
{
 return x*y*z;
}
*/
#include <iostream>
using namespace std;

// Function to multiply two numbers with default arguments
int multiply(int a, int b = 1) {
    return a * b;
}

int main() {
    int num1, num2;

    // Input first number
    cout << "Enter first number: ";
    cin >> num1;

    // Input second number (optional)
    cout << "Enter second number (or press enter to use default value 1): ";
    cin >> num2;

    // Call the multiply function
    cout << "Multiplication result: " << multiply(num1, num2) << endl;

    return 0;
}
