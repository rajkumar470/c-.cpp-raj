#include<bits/stdc++.h>
using namespace std;
int main (){
int n = 5,i,j;
int arr[200];
for ( i =0;i<n;i++){
    cin>>arr[i];
}
 
for (i=n-1;i>1;i--){
   for(j=0;j<i;j++){
    if (arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
    }
   }

}
for(i =0;i<n;i++){
    cout<<arr[i]<<" ";
}








}