#include<bits/stdc++.h>
using namespace std;
class vehicel{
public:
vehicel(){
    cout<< "this is vehicel"<<endl;
}
};
class fallwee{
public:
fallwee(){
    cout<<"this is fallwee"<<endl;
}
};
class color {
    public:

color (){
    cout<<"this is color "<<endl;
}
};
class car :public vehicel,public fallwee,public color
{
public:
car () {
    cout<<"this is car "<<endl;}

};
int main (){

car obj;
   return 0; 
}