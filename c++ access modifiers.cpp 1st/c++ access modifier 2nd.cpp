#include<bits/stdc++.h>
using namespace std;
class student{

private:
     int num;

public:
void setdate(int b)
{
    num =b;
}
void showdata()
{
    cout<< "DATE IS" <<" "<< num<<endl;
}

};
int main(){

student new1,new2;
new1.setdate(10);
new2. setdate(20);
new1.showdata();
new2. showdata();

return 0;



}