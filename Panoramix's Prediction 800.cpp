#include<bits/stdc++.h>
using namespace std;

int main (){

int i,j;
int f,s;
cin>>f>>s;
int arr[20];
int ind=0,f1=0,s1=0;
 int limit = max(f, s);
for (i=2;i<=limit;i++){
    for(j=2;j<=i;j++){
        if(i%j==0){
            break;
        }
    }
    if(i==j){
      arr[ind]=i;
      ind++; 
    }
}
for(i=0;i<ind;i++){
    if (arr[i]==f){
        f1=1;
    }
    if(arr[i]==s){
        s1=1;
    }
}
if(f1==1 && s1==1){
    cout<<"yes "<<endl;
}
else {
    cout<<"not "<<endl;
}

}