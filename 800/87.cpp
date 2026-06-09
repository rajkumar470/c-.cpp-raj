    #include<bits/stdc++.h>
    using namespace std;
    int main(){

        int i,j,law,n;
        cin>>n;
 
    int a[n], b[n];
        for(int i = 0;i<n; i++) {
            cin >> a[i]>> b[i];
        }   
    int cot = 0 ;

    for (i=0;i<n;i++){
        
    for (j=0;j<n;j++){
    if (a[i]==b[j]) {
        cot++;
    }
    }

    }
    cout<<cot ;






    }