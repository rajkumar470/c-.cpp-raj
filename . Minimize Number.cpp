#include<bits/stdc++.h>
using namespace std;
int main (){
int n,i;
cin>>n;
int ar[30];
for (int i  =0;i<n;i++){
    cin>>ar[i];
}

int max =ar[0];
int r = -3;

for ( i =0;i<n;i++){
if ( ar[i]%2==0){
    if (max < ar[i]){
      r = i; 
    }
    
}

}
int  p=0;
if (r == -3){
    cout<<p;
}
else {
    cout<<r;
}
}

