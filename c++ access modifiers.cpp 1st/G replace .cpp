#include<bits/stdc++.h>
using namespace std;
int main(){

string s;
cin>>s;
char ch;
for (int i =0;i<s.size();i++){
ch = s[i];
if ('a'<=ch && 'z'>= ch )
{
   ch = toupper(ch);
}
else if ('A'<=ch && 'Z'>=ch){
   ch = tolower(ch);
}
else if (ch == ',')
{
    ch = ' ';
}
s[i] = ch;
}
cout <<s;
}