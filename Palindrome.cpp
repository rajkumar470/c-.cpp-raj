#include<bits/stdc++.h>
using namespace std;
int main (){

int n,c,s=0,v;
cin>>n;
c=n;
while (n>0)
{

v =n%10;
s = v+(s*10);
n =n/10;
}
if (s==c){
    cout<<"yes"<<endl;
}
else {
    cout<<"NOT"<<endl;
}
return 0;
}