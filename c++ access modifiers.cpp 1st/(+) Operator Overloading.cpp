#include<bits/stdc++.h>
using namespace std;
class weight{

private:
      int kilo;
public:
   weight (){
    kilo = 5;
   }
weight (int k){

    kilo = k;
}
void display(){
   int tem;
  cout <<"TEM = "<<tem;
}

weight operator+(weight m)
{
    weight tem;
    tem = kilo + m.kilo;
}
};
int main (){

weight raj(20),sham(30);
weight r;
r = raj + sham;
r.display();
return 0;
}