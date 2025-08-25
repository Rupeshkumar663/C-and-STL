#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int ID;
class student
{
  public:
  int id;
  string name;
  int age;
  string stream;
  void addstudent()
  {
     cout<<"Enter your Name :";
     cin.get();
     getline(cin,name);
     cout<<"\n Enter your Age :";
     cin>>age;//yaha fflush; bhi use kr sakta hun
     cout<<"\n Enter your stream :";
     cin>>stream;
     ID++;//global variable me by default zero hota hai not a garbage.
     ofstream fout;
     fout.open("C:/Users/Hp/OneDrive/Desktop/cpp/student.txt",ios::app);
     cout<<"\n"<<ID;//yaha isiliye likha hun ki ek line me ek record store ho.jis order me yaha enter kroge fetch bhi usi order me krna hai.
     fout<<"\n"<<name;
     fout<<"\n"<<age;
     fout<<"\n"<<stream;
     fout.close();
     //next new file 
     fout.open("C:/Users/Hp/OneDrive/Desktop/cpp/id.text",ios::app);
     fout<<"\n"<<ID;
     fout.close();
     cout<<"Record Added successfully "<<endl;
  }
  void printAllstudent()
  {
    ifstream fin;

    fin.open("C:/Users/Hp/OneDrive/Desktop/cpp/student.text");
    student s;
    while(!fin.eof())
    {
        fin>>s.id;
        fin.ignore();
        getline(fin,s.name);
        fin>>s.age;
        fin>>s.stream;
        s.print();
    }
    fin.close();
  }
  void print()
  {
    cout<<"ID= "<<id<<endl;
    cout<<"name= "<<name<<endl;
    cout<<"Age= "<<age<<endl;
    cout<<"stream= "<<stream<<endl<<endl;
    cout<<"#############################"<<endl<<endl;
  }
  void searchstudent(int id)
  {
        ifstream fin;
        fin.open("C:/Users/Hp/OneDrive/Desktop/cpp/student.text");

        student s;
        while(!fin.eof())
       {
         fin>>s.id;
         fin.ignore();
         getline(fin,s.name);
         fin>>s.age;
         fin>>s.stream;

         if(s.id==id)
         {
           s.print();
           break;
         }
       }
       fin.close();
  }
  void deletestudent(int id)
  {
   ifstream fin;
   fin.open("C:/Users/Hp/OneDrive/Desktop/cpp/student.text");
   ofstream fout;
   fout.open("C:/Users/Hp/OneDrive/Desktop/cpp/temp.text",ios::app);

       student s;
      while(!fin.eof())
       {
         fin>>s.id;
         fin.ignore();
         getline(fin,s.name);
         fin>>s.age;
         fin>>s.stream;

         if(s.id!=id)
         {
          cout<<"\n"<<s.id;
          fout<<"\n"<<s.name;
          fout<<"\n"<<s.age;
          fout<<"\n"<<s.stream;
         }
       }
   fin.close();
   fout.close();
  
   remove("C:/Users/Hp/OneDrive/Desktop/cpp/student.text");
   rename("C:/Users/Hp/OneDrive/Desktop/cpp/temp.text","C:/Users/Hp/OneDrive/Desktop/cpp/student.text");
   cout<<"Record Deleted successfully"<<endl;
  }

  void updatestudent(int id);
};
int main()
{
 int choice;
 ifstream fin;
 fin.open("C:/Users/Hp/OneDrive/Desktop/cpp/id.text");
 if(!fin)
 {
   cout<<"file not found "<<endl;
 }
 else
 {
   while(!fin.eof())
   {
    fin>>ID;
   }
 }
 /*while(!fin.eof())//jab tak file ka ant nahi ayega tab tak ye loop chlega.
 {
    fin>>ID;
 }//isse kya hoga mera previous details store hoga.*/
 fin.close();
 cout<<"ID= "<<ID<<endl;
 while(true)
  {
    cout<<"Enter your choice "<<endl;
    cout<<"1.Add student"<<endl;
    cout<<"2.Print all the students "<<endl;
    cout<<"3.search a student "<<endl;
    cout<<"4.update a student "<<endl;
    cout<<"5.delete a student "<<endl;
    cin>>choice;
    student s;
    int id;
    switch(choice)
    {
        case 1: s.addstudent();
                 break;
        case 2: s.printAllstudent();
                break;
        case 3: 
                cout<<"Enter student id :"<<endl;
                cin>>id;
                s.searchstudent(id);
                break;
        case 5: 
                cout<<"Enter student id :"<<endl;
                cin>>id;
                s.deletestudent(id);
                break;
       /* case 4: s.updatestudent(id);
                break;*/
        default: return 0;
    }
  }
  
}