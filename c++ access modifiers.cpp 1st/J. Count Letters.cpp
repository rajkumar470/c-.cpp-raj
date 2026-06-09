    #include<bits/stdc++.h>
    using namespace std;
    int main (){

    string a ;
    cin>>a;
    char c;
    int n = a.size(),co=0,j;

    for ( int i =0 ;i<n;i++){
        co =0;
    for ( j = 0 ;j<n;j++)
    {  
        if (j < i && a[i]==a[j] ){
            break;
            }
        
        if ( a[i] == a[j])
        {
            co++;
    }
    
    }
    if (co!=0){
    cout<< a[i] <<" = "<<co<<endl;
    }
    }
    
    }

