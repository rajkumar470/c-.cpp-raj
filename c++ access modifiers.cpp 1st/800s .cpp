#include<bits/stdc++.h>
using namespace std;
int main (){
int n,k,s;
  cin>>n>>k;
    while(n>0){
      s = k%10;
        if(s!=0)
        {
         k-=1;
        }
  else
   {
     k/=10;
   }
  n--;
}
   cout<<k;
}

