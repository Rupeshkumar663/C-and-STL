#include<iostream>
#include<cstring>
using namespace std;
class mystring
{
    private:
    char *a;
    //maine ek char pointer liya hai jo character string contain krega
    int size;
    public:
   mystring(const char * str)//parameterized constructor
   {
    size=strlen(str);
    a=(char*)malloc(size+1);
    strcpy(a,str);
    }
  void display()
  {
    cout<<a<<endl;
  }
  
};
int main()
{
    mystring s1("nilpandey");
    s1.display();
    return 0;
}