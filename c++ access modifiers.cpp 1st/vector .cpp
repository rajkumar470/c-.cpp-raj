#include<bits/stdc++.h>
using namespace std;
int main (){
int n;
cin>>n;
vector<int>v(n);
for (int i =0;i<n;i++)
{
    cin>>v[i];

}
sort(v.begin(),v.end());
    cout<<" SORT VALUE : "<<" "<<endl;
for (auto so : v){
cout<<so<<" ";
}
int max = *max_element(v.begin(),v.end());
cout<<" MAX VALUE :"<<max<<endl;


int min = *min_element(v.begin(),v.end());
cout<<" MIN VALUE : "<<min<<endl;


reverse(v.begin(),v.end());
for (int i =0;i<n;i++)
{
    cout<<v[i] <<" ";

}
cout<<endl;


}
