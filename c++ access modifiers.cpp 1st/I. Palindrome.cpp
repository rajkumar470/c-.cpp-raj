#include<bits/stdc++.h>
using namespace std;
int main (){

string  a;
cin>>a ;
int r = 0;
int n = a.size();
for (int i = 0;i<n/2;i++){
if (a[i] != a[n-1-i]){
 r = 1;
     break;

}
}
if (r==1){
    cout<<"not palandrom"<<endl;
}
else {
    cout<<"yes palandrom";
}
return 0;
}