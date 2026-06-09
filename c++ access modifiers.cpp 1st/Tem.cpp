#include<bits/stdc++.h>
using namespace std;

template<typename T> 
T sum (T n,T m)

{
    T result;
    result  = n + m;
   
    return result;
 

}
int main (){
int a ,b,c;
int d,e,f;
cin>>a>>b;
cin>>d>>e;
c = sum(a,b);
cout<<" sum of c = "<<c<<endl;

f= sum(d,e);
cout<<" sum of f = "<<f<<endl;
return 0 ;




}

#include<bits/stdc++.h>
using namespace std;
template<class T>
class calculator{
 
 private:
    T num1,num2;
     public:
     calculator(T o,T p){
        num1 = o ;
        num2 = p;
     }
  
void display(){
 
 cout<<"The number of num1 = "<<num1<<endl;
 cout<<"The number of num2 = "<<num2<<endl;

cout<<" The number of add "<<add()<<endl;
cout<<" The number of addition "<< addition()<<endl;
cout<<" The number of add "<< division() <<endl;
cout<<" The number of add "<<subs()<<endl;



}
T add(){
     
      return num1 +num2;}
  
T addition(){
  
     return num1* num2;}
  

T division()
   {
      return num1 /num2;}

T subs(){
    return num1-num2;
}


};
int main (){

int x ,y,u , l;
cout<<"x = ";
cin>>x;
cout<<"y = ";
cin>>y;
cout<<"u = ";
cin>>u;
cout<<"l = ";
cin>>l;
calculator<int> intcal(x,y);
intcal.display();
cout<<endl;

calculator <float>floatcal(u,l);
floatcal.display();
return 0 ;

}



#include <iostream>
#include <string>
using namespace std;
template <typename T>
T swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
    return a,b;
}

int main() {
    // Test with int
    int int1 = 10, int2 = 20;
    cout << "Before swapping (int): " << "int1 = " << int1 << ", int2 = " << int2 << endl;
    swapValues(int1, int2);
    cout << "After swapping (int): " << "int1 = " << int1 << ", int2 = " << int2 << endl;

    // Test with double
    double double1 = 5.5, double2 = 10.10;
    cout << "\nBefore swapping (double): " << "double1 = " << double1 << ", double2 = " << double2 << endl;
    swapValues(double1, double2);
    cout << "After swapping (double): " << "double1 = " << double1 << ", double2 = " << double2 << endl;

    // Test with string
    string str1 = "Hello", str2 = "World";
    cout << "\nBefore swapping (string): " << "str1 = " << str1 << ", str2 = " << str2 << endl;
    swapValues(str1, str2);
    cout << "After swapping (string): " << "str1 = " << str1 << ", str2 = " << str2 << endl;

    return 0;
}

#include<bits/stdc++.h>
using namespace std;
int main()
{
int num1,num2;
try{
cout<<"Enter the 1st Number:"<<endl;
cin>>num1;
cout<<"Enter the 1st Number:"<<endl;
cin>>num2;
if(num2==0){
throw "Division by zero is not possible";
}
double result=(double)num1/num2;
cout<<"Result="<<result;
}
catch( const char* x){
cout<<x;
}
}
