#include<bits/stdc++.h>
using namespace std;

class Wight {

private:
  int kilo ;

public:
  Wight(){
    kilo =4 ;
  }
 Wight(int a ){
    kilo = a;
 }
void set(){
    cin>> kilo ;
}
void get (){
cout <<"kilo = " << kilo ;
}

Wight  operator+ ( Wight & w){
 int total ;
 total = kilo + w.kilo+w.kilo;
 return total;

}

};
int main (){

Wight w1,w2,w3;
w1.set();
w2.set();

w3 = w1+w2;
w3.get();
return 0 ;
}











