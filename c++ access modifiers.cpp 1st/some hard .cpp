#include<bits/stdc++.h>
using namespace std;
class calcu{
 private :
 int a,b,c;
 public:
 int r,s,f;
  void get(int n,int m,int o){
   a = n;
   b =m;
   c=o;
  }
  void got(){

       cin>>a>>b>>c;
       r = a+b+c;
       s = a*b-c;
       f =a-b*c;
       cout<< "VALUE OF R" <<" "<< r <<endl << "VALUE OF S" <<" "<< s <<endl << "VALUE OF F "<<" "<<f<<endl;
  }
};
int main (){
    calcu rak;
    rak.got();
    return 0;
}