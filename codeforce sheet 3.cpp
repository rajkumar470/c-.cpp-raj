

// code force n nunber code sheet 3 .

#include<bits/stdc++.h>
using namespace std;
int main (){

int A,B,i;
cin>>A>>B;
int len = A+B+1;
string s;
cin>>s;

int pa=0;
int pb=0;
for (i=0;i<A;i++)
{
    if(s[i]>= '0' && s[i]<= '9')
    {
        pa++;
    }

}
for( i = A+1;i<len;i++ )
{
    if (s[i]>= '0' && s[i]<= '9')
    {
        pb++;
    }
}
if (s[A]  == '-' && pa== A && pb==B)
{
    cout<<"YES"<<endl;
}
else {
    cout<<"NO"<<endl;
}



}