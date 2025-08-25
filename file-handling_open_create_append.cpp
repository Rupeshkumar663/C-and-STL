/*#include<iostream>
#include<fstream>//ye header file applicable hai bo kaamjo mughe file se krbane hain.file se krbane ke liye mughe object bnana pdega or bah object fstream ka bhi bna sakta hun ifstream ka bhi bna sakta hun or ostream ka bhi bna sakta hun.oo depend krta hai meri requirement kya hai.
using namespace std;
int main()
{
 ofstream fout;//ofstream name ka object bnaya fout name ka av file me write krni hai.lekin ek problem hai ki ofstream ko nhi pta ki kis file ko use krna chahta hai.ye file me print krne ka capable hai.lekin mughe ye btana pdega na ki mughe kaha print krna hai.to open function ko call krenge or puri file ko path denge ("c:/file/abc.txt" complete path dena pdega.agar maine glt adress bta diya to bologe oo adress mila hi nhi to ye baat fout ko pta hai lekr kon gya flout .agar ye file open nhi kr paya to fout ke under null aa jayegi.
 fout.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt",ios::app);
// fout.open("code:/file/abc.txt",ios::app);//mai chahta hun ki mera data delete na ho to hm likhenege ios::append./ back slas isiliye use krte hain kuki forward slas ka alag meaning nikalta hai.
 if(!fout)//null aa gya to ye condition ho jayegi false.to bol dega ki file ko create nhi kr paye.kuki fout me null aa gya.agar aisa nhi hota hai to file successfully create hua hai.pura kaam khtm hone ke baad file ko close kr denge.agar file ka path nhi diya to file ko us jagah pe dhundhega jaha cpp ka file hai.
 {
    cout<<"file not created or not able to open the file"<<endl;
 }
 else
  {
    //fout<<"Rupesh samrat";
   fout<<"welcome ineuron";
   cout<<"file created successfully"<<endl;
  }
  fout.close();
  return 0;


  I WILL TAKE INPUT FROM USER**********************
}


#include<iostream>
#include<fstream>
using namespace std;
int main()
{
 ofstream fout;
 string line;//use for take input from user
 /*fout.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt",ios::app | ios::in | ios::out);
 fout.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt",ios::trunc| ios::in | ios::out);
 if(!fout)
 {
    cout<<"file not created or not able to open the file"<<endl;
 }
 else
  {
    while(fout)//yaha input lene ke liye ye use kr rha hun or bol diya hun jitna mn kre input lelo.
    //fout me kuch na kuch hai ye always true hoga.
    //yaha kuch bhi non zero likh sakta hun fout ke jagah pe.lekin fout likhne ka fayda hai ki jab ffout me null hoga to ye loop nhi chalega.ye niche jo getline function h jo ek ek line inpu lega.jaise hi inter ki press kruga ternminate kr jjayega.getline ke liye interkey terminater ka kaam krta hai.getline
    //jab tak input lega keyboardd se jab tak enter na dba de. 
    {
      getline(cin,line);//yaha getline function ko call kiya hun or cin se input liya hun or line variabe me dal diya.ye loop infinite chlega.
      if(line=="-1")/*yaha -1 string hai to double code me likha hun//yaha koi condition de diya line ko break krne ke liye.or jo bhi input liya hai file me likha jayega
      break; 
       fout<<line;
    }
   fout<<"welcome ineuron";
   cout<<"file created successfully"<<endl;
  }
  fout.close();
  return 0;
}

READ KRNE KA CODE*****************************************

#include<iostream>
#include<fstream>
using namespace std;
int main()
{
 ofstream fout;
 string line;
 fout.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt",ios::app| ios::in | ios::out);
 if(!fout)
 {
    cout<<"file not created or not able to open the file"<<endl;
 }
 else
  {
    cout<<"Enter the Data";
    while(fout) 
    {
      getline(cin,line);
      if(line=="-1")
      break; 
       fout<<line;
    }
   fout<<"welcome ineuron";
   cout<<"file created successfully"<<endl;
  }
  cout<<endl;
  fout.close();
  ifstream fin;//yaha ifstream ka object bna diya fin name milta julta hai isiliye.fin or out dono alag alag hai ab dono alag alag file ko bhi handle kar sakte hain.alag fout file open krta hai iska mtlb fin ka file thodi na open ho jayega kuki dono alag alag hai.
  fin.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt");
  while(fin.eof())//ye loop tab tak chalega jab tak fin ko null na mil jaye.
  {
    //getline(cin,line);//getline ka function read krne ka kaam krta hai.oo read kaha se krta hai oo btayega object ki kaha se read krna hai.agar cin likha hai to oo keyboard se btayega ki kaha se read krna hai.or usko line me rakh rha hai.line ek tarah se buffer ka kaam kr rha hai.read krte jayega or usko line name ka varible me rakhte jayega.agar yaha cin ki jagah fin kr dun to kya hoga ab oo( "C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt) is file ko point kr rha hai.ab oo read krega file me se or usko rakhega line me.lekin bs ek line sirf ek line ye loop jab tak chlega eke ek line input leta jayega. ab kya line buffer read krke buffer me rakh diya to uska kya kroige ab achar dalega.usko print bhi to krna hai screen pe ki kya read kiya hai.or screen pe print krne ke liye kya use krna pdega cout.cout ki help se print kr dunga jo usne read kiya.fir usko close kr dunga kuki open krne ke baad close krna pdega. 
    getline(fin,line);
    cout<<line;
    fin.close();
  }
  return 0;
}
*/
#include<iostream>
#include<fstream>
using namespace std;
int main()
{
 ofstream fout;
 string line; 
 fout.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt",ios::trunc| ios::in | ios::out);
 if(!fout)
 {
    cout<<"file not created or not able to open the file"<<endl;
 }
 else
  {
    cout<<"Enter the Data :";
    while(fout) 
    {
      getline(cin,line);
      if(line=="-1")
      break; 
       fout<<line;
       fout<<" ";
    }
   //fout<<"welcome ineuron";
   cout<<"file created successfully"<<endl;
  }
  cout<<endl;
  fout.close();
  ifstream fin;
  fin.open("C:/Users/Hp/OneDrive/Desktop/code/file/abc.txt");
  //while(!fin.eof())//eof() ka matlab jab tak file end tak nhi aa jaye.ye bool ke term me deta hai result agar file nhi milega to false dega or agar file mil gya to true dega result.iske jagah dusra funtion ya logic use kr sakte ho.
  while(!fin.eof())//yaha not isiliye lgaye hain kuki ye loop multiple time chal rha tha.ek baar  chle isiliye not lgaye hai.
  { 
    getline(fin,line);
    cout<<line;
    fin.close();
  }
  return 0;
}
