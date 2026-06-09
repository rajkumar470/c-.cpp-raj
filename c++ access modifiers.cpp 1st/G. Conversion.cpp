#include<bits/stdc++.h>
using namespace std;
int main (){

string s;
cin>>s;
for(int i=0;i<s.size();i++){

char ch;
ch = s[i];

if ( 'A'<=ch && 'Z'>=ch)
    {
        ch = tolower(ch);
    }
else if ('a'<=ch && 'z'>=ch)
    {
        ch = toupper(ch);
    }
else if (ch==',')
    {
        ch = ' ';
    }
    s[i] = ch;
  

}
  cout<<s<<endl;
 

} 