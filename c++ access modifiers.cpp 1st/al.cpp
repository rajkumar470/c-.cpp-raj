#include<iostream>
using namespace std;
int main (){
    int n,m;
    cin>> n>>m;
    int arr[n];
    for (int i = 0;i<n;i++){
        cin>>arr[i];

    }
    int sum =0;
    int j =n-m;
    for (int i=n-1;i>j;i--){
        sum =sum+arr[i];
    }
    cout <<sum;
    return 0;
}