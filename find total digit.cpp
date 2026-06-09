    #include<bits/stdc++.h>
    using namespace std;
    int main(){

    int n,r,t,cou=0;
    cin>>n;
    while(n>0){

    r = n%10;
    t =r;
    if (t == 0 )
    {
        cou++;  
    }
    n =n/10;

    }
    cout<<cou;
    return 0;
    }