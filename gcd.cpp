#include<bits/stdc++.h>
using namespace std;
int main (){
int a,b,n,max;
cin>>a>>b;
if (a>b){
    n =a;
}
else {
    n = b;
}
for ( int i = n;i>0;i--)
{
    if (a%i== 0 && b%i==0){
        max = i ;
        break;
    }
    
}
cout<< max <<endl;

}