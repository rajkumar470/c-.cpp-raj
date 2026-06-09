#include<bits/stdc++.h>
using namespace std;
int main (){

int n,c=0;
cin>>n;
string na;
cin>>na;
for(int i=0;i<n;i++){
    if(na[i]==na[i+1]){
        c++;
    }
}
cout<<c<<endl;




}