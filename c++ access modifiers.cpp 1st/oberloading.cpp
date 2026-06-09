// #include<bits/stdc++.h>
// using namespace std;

// class Distance{

// private:
   
//    int feet;
//    int inche;
// public :
//       Distance()
//       {
//         feet = 0;
//         inche =0;
//       }
//    Distance(int a ,int b){
//       feet = a;
//       inche = b;
//    }



// void display(){
//     cout<<" f = " <<feet << endl;
//     cout <<" i = "<< inche<<endl;
// }

// Distance operator- (){

//   feet = - feet;
//   inche = -inche;
//   return Distance(feet,inche);
// }

// };

// int main (){

// Distance D1(20,30),D2(50,40);

// D1.display();
// -D1;
// D1.display();
// D2.display();
// -D2;
// D2.display();
// return 0 ;

// }            both are like same 

 #include <iostream>
 using namespace std;

class UnaryFriend {
private:
    int a, b, c;

public:

    UnaryFriend() : a(10), b(20), c(30) {}
void getvalues() {
       cout << "A = " << a << ", B = " << b << ", C = " << c << endl;
    }
void show() {
        cout << "A = " << a << ", B = " << b << ", C = " << c << endl;
    }
UnaryFriend operator-() {
        UnaryFriend temp;
        temp.a = -a;
        temp.b = -b;
        temp.c = -c;
        return temp;
    }
};
int main() {
    UnaryFriend x1;
    cout << "Before Overloading: " << endl;
    x1.getvalues();
    UnaryFriend x2 = -x1;
   cout << "After Overloading: " << endl;
    x2.show();
    return 0;
}




