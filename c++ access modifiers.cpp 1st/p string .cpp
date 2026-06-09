#include<bits/stdc++.h>
using  namespace std;
int main (){
  string s;
  getline(cin,s);
  int n = s.size();
  int i,c=1 ;
  for (i =0 ;i<n;i++){

 if (!(s[i]>='A' && s[i] <='z') && ( s[i+1]>='A' && s[i+1]<='z')){
    c++;
 }
 
  }
  cout<<c;
    return 0;
}