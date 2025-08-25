#include<iostream>
#include<cstring>
using namespace std;
class mystring
{
  private:
  char *a;
  int size;
  public:
  mystring()//default constructor//new=malloc or delete= free ka use krunga
  {
   cout<<"default constructor callled"<<endl;
   a=(char*)malloc(1);
   size=1;
  }
  mystring(char* str)//parameterized constructor
  {
    cout<<"string constructor called"<<endl;
    size=strlen(str);//strlen se string ka length nikal liya uske baad ab size nikalunga 
    malloc(size+1);//size+1  isilye kuki ek extra null bhi to ayega fir iske assign krna hai a me or fir type cast kr denge
    a=(char*)malloc(size+1);// ab yaha kv v copy krne time assignment nhi kiya jata hai 
    strcpy(a,str);
  }
  void display()
  {
    cout<<a<<endl;
  }
  void change(char*str)
  {
    free(a);
    size=strlen(str);
    a=(char*)malloc(size+1);
    //a=str;ye kroge to galat baat hai na to hm log strcpy ka use krenge change krne ke liye 
    strcpy(a,str);
  }
  mystring(const mystring &s)
  {
    cout<<"copy constructor called"<<endl;
    size=strlen(s.a);
    a=(char*)malloc(size+1);
    strcpy(a,s.a);//ab kya hoga ki s1 point krega samrat ko or s2 point krega Rupesh ko 
  }
};
int main()
{
    mystring s1("Rupesh");
    //mystring s2;//agar mai yaha ye likhta hun to default constructor call hota hai
    mystring s2=s1;//yaha copy constructor call hota hai//sallow copy hoga yaha thik na
    mystring s4("mysirg");
    s
    s1.change("samrat");
    s1.display();
    s2.display();
    return 0;
}