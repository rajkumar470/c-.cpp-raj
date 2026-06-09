#include<bits/stdc++.h>
using namespace std;
int main (){

 string name;
 string age ;
   int n;

ofstream outfile;
 outfile.open("student new. tex ",ios::out|ios::app);
 cout<<" Enter your name : ";
 getline (cin,name);
 outfile<<name<<endl;
 cout<<"Enter your age : ";
cin>>age;
 outfile<<age<<endl;;
 cout<<" Enter your class : ";
 cin>>n;
 outfile<<n;
 outfile.close();
 cout<< " Read the file "<<endl;
 ifstream infile;
 infile.open ("student new .tex ");

 cout<<"NAME : " ;
 infile>>name;
 cout<<name<<endl;
 cout<<" AGE : ";
 infile >>age;
 cout<<age<<endl;
 cout<< " N = ";
 infile>>n;
 cout<<n;
 infile.close();
return 0;
}
