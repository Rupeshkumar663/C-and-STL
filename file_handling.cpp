/*#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout;
    fout.open("C:/Users/Hp/OneDrive/Desktop/array/New folder/rrrrrr/abc.txt",ios::app);
    if(!fout)
    {
        cout<<"file not created or not able to open the file"<<endl;
    }
    else
    {
        fout<<"Nisha kumari";//file pe
        cout<<"file created successfully"<<endl;//monitor
    }
    fout.close();
    return 0;
}

TAKE INPUT FROM USER****************************
*/
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
    ofstream fout;
    string line;
    fout.open("C:/Users/Hp/OneDrive/Desktop/cpp/abc.txt",ios::trunc);
    if(!fout)
    {
        cout<<"file not created or not able to open the file"<<endl;
    }
    else
    {
        while(fout)
        {
            getline(cin,line);
            if(line=="-1")
            {
                break;
            }
            fout<<line<<"\t";
            
        }
        cout<<"file created successfully"<<endl;//monitor
    }
    fout.close();
    ifstream fin;
    fin.open("C:/Users/Hp/OneDrive/Desktop/cpp/abc.txt");
    while(!fin.eof())
    {
        getline(fin,line);
        cout<<line;
        fin.close();
    }
    return 0;
}