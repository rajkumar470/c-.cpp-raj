#include<bits/stdc++.h>
using namespace std;
class Comp{
 private :
    int feet;
    int inches;
public :
  Comp(){
    feet =0 ;
    inches =0 ;
  }
Comp (int a,int b){
    feet =a ;
    inches = b;
}

void display (){
    cout<<" f " <<feet << endl <<" i"<< inches<<endl;
}

bool operator <(Comp &w){
 
 if (feet < w.feet && inches < w.inches)
 {
    return true;
 }
 else {
    return false;
 }
}
};
int main (){

Comp D1(10,30),D2(5,50);
if (D1<D2){
    cout<<" D1 is less than D2";
}
else {
    cout<<" D2 is grater than D1";
}
return 0 ;

}