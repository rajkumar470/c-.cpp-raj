#include<bits/stdc++.h>
using namespace std;
int main (){
 
string s,na;                      // subsequence means matching the input or output number . here hello =5 ;is input will be 5 it is subsequence.
cin>>s;
string ta = "hello";
int j =0;
 for (int i=0;i<s.size();i++){

    if (s[i]== ta[j]){
        j++;
  
    }
}
if (j == ta.size())
{
    cout<<"YES"<<endl;
}
else {
    cout<<"NO";
}





}