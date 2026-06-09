#include<bits/stdc++.h>
using namespace std;
class Vehicle{


public :
 void sham (){ cout<< "this is vegicle "<<endl; }
};
class  car : public Vehicle{
 public:
 void raj () {
    cout<<"this is car"<<endl;
 }
 
};
int main (){

car obj;

obj.sham();
obj.raj();
    return 0;
}