#include<bits/stdc++.h>
using namespace std;
class vehicel{
public :
  vehicel(){
    cout<<"this is vehicel"<<endl;
  }
};

class falweel:public vehicel{
    public :
falweel(){
    cout<<"this is falweel"<<endl;
}
};
class car : public falweel{
    public:
    car (){
        cout<< "this is car"<<endl;
    }
};
int main (){
car obj;
    return 0;
}