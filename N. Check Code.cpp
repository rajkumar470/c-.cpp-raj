#include<bits/stdc++.h>
using namespace std;
int main (){

int a,b;
cin>>a>>b;
 int co=0,cot=0;
string s;
cin>>s;

for (int i=0; i<s.size();i++){
  
  co++;
  if (s[i] == '-' ){
    break;
  }

}
for (int i = s.size();i>=a-1;i--){
    cot++;
    if ( s[i] == '-' ){
    break;  
    }
    
}
if (co==a && cot==b){
    cout<<"YEs"<<endl;
}
else {
    cout<<"NO"<<endl;
}

}