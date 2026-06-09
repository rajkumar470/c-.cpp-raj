#include<bits/stdc++.h>
using namespace std;
int main (){
    string name;
    string universit;
    string accoutn;

ofstream outfile;
outfile.open("student file . tex",ios::out|ios::app);
cout<<" Enter your name ";
getline(cin,name);
outfile<<name<<endl;
cout<<" universit ";
getline(cin,universit);
outfile<<universit<<endl;
getline(cin,accoutn);
outfile<<accoutn<<endl;
outfile.close();

ifstream infile;
infile.open("student file.tex");
infile>>name;
cout<<name<<endl;
infile>>universit;
cout<<universit;
infile>>accoutn;
cout<<accoutn;
infile.close();
























}