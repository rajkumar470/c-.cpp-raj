#include<bits/stdc++.h>
using namespace std;
int main (){
int n;
cin >>n;
int a[200];

for (int i =0;i<n;i++)
  {
    cin >>a[i];
  }

for (int i =0;i<n/2;i++)
    {
      if (a[i]!=a[n-i-1])
       {
         cout<<"not palindrom";
         return 0;
       }
    
    }
        cout<<"yes palindrom";
        return 0;
}
