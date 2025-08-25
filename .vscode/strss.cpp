#include<iostream>
#include<cstring>
using namespace std;
class mystring
{
    private:
    char *a;//maine ek char pointer liya hai jo character string ke address ko store krega or string ko point  krega
    int size;
    public:
    mystring(const char * str)//parameterized constructor
    {
     cout<<"string operator"<<endl;
     size=strlen(str);
     a=(char*)malloc(size+1);
     strcpy(a,str);
    }
    void display()
    {
        cout<<a<<endl;
    }
    void change(const char *str)
    { 
       free(a);
       size=strlen(str);
       a=(char*)malloc(size+1);
       strcpy(a,str);
    }
    mystring(const mystring &str)
    {
      cout<<"copy constructor"<<endl;
       size=strlen(str.a);
       a=(char*)malloc(size+1);
       strcpy(a,str.a);
    }
    mystring()
    {
        cout<<"default constructor"<<endl;
        a=(char*)malloc(1);
        size=1;
    }
    mystring& operator=(const mystring &str)
    {
        cout<<"assignment operator"<<endl;
        if(a==str.a)
        {
           return *this;
        }
        free(a);
       size=strlen(str.a);
       a=(char*)malloc(size+1);
       strcpy(a,str.a);
       return *this;
    }
};
int main()
{
    mystring s1("nilkanth");
    mystring s2=s1;
     mystring s3;
     mystring s4("Rupesh");
     s3=s1;
     s4=s1;
     s1=s1;
     mystring s5;
     s5=s4=s1;
    s1.change("Binodh");
    s1.display();
    s2.display();
    s3.display();
    s4.display();
    s5.display();
}