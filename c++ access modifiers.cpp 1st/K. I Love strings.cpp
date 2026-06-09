    #include<bits/stdc++.h>
    using namespace std;
    int main (){
    int T;
    cin>>T;
    while (T--){

    string f,s;
    cin>>f>>s;
    string res;
    int i =0 ;
    while ( i<f.size()&& i<s.size())
    {   
        res = res + f[i];
        res = res + s[i];
        i++;

    }
    if ( i<f.size()){
        res = res + f[i];
    }
    if ( i<s.size()){
        res = res + s[i];
    }
    cout<<res;


     }
    }