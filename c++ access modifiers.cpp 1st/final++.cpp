// #include<bits/stdc++.h>
// using namespace std;
// class raj {
// private : 
//    int x ,y;
// public :
//    raj(){
//     x =0 ;
//     y =0 ;
//    }
//    raj (int a ,int b){
//     x = a ;
//     y = b;
//    }

// void display(){
//     cout<< " x = "<<x<<endl<<" y = "<<y;
// }

// raj operator =(raj &obj){
    
//     x= obj.x;
//     y = obj.y;
// }
// };
// int main (){
 
// raj D1(11 ,10),D2(40, 50);
// D1.display();
// cout<<" 2nd ";
// D2.display();
// D2=D1;
// D2.display();
// }   
    


// #include<bits/stdc++.h>
// using namespace std;
// class raj {
//     private:
//       int x ,y;
//     public:
//        raj (){
//         x=0 ;
//         y =0 ;

//        }
//        raj (int a ,int b){
//         x=a;
//         y =b;
//        }

// void dispaly (){
//     cout<<x<<endl<<y;
// }
// friend raj operator-(raj &xg,raj &yh);

// };
//  raj operator-(raj &xg,raj &yh){
// raj temp;
// temp.x = xg.x - xg.y;
// temp .y = yh.x - yh.y;
// return temp; 
// }
// int main (){
//     raj xg(400, 100),yh(50,30);
//     raj d;
//     d = xg - yh;
//     d.dispaly();
// }
// #include<bits/stdc++.h>
// using namespace std;
// class raj {

// private : 
//     int n;
// public : 
//   raj (){
//     n =0 ;
//   }
//   raj (int a ){
//     n = a;
//   }

// void display (){
//     cout<<n ;
// }

// friend raj operator +(int num,raj &obj1);
    

// };
//  raj operator +(int num,raj &obj1){
//     raj temp ;
//     temp =num + obj1.n;
//     return temp;
//  }

// int main (){
//     raj obj1(30);
//     raj obj2;
//     obj2 = 20 + obj1;
//     obj2.display();
// }
// // #include<bits/stdc++.h>

// // using namespace std;
// // class Raj{
// // private : 
// //    int n;
// // public :
// //   Raj(){
// //     n =0 ;
// //   }
// // Raj (int a){
// //    n =a ;
// // }
// // void set(){
// //     cin>>n;
// // }
// // void disraj(){
// //     cout<<" N = " << n;
// // }

// // Raj operator ++(){
// //     ++n;
// //     return n;
// // }
// // };
// // int main (){
// //     Raj t;
// //     t.set();
// //     ++t;
// //     t.disraj();
// //     return 0 ;

// // }


// #include <iostream>

// class MyClass {
// private:
//     bool value;

// public:
   
//     MyClass(bool val) : value(val) {}
//     friend bool operator&&(const MyClass& obj1, const MyClass& obj2);
// };

// bool operator&&(const MyClass& obj1, const MyClass& obj2) {
//     return obj1.value && obj2.value;
// }

// int main() {
//     MyClass obj1(true);
//     MyClass obj2(false);
//     MyClass obj3(true);
//     if (obj1 && obj2) {
//         std::cout << "obj1 && obj2: true" << std::endl;
//     } else {
//         std::cout << "obj1 && obj2: false" << std::endl;
//     }

//     if (obj1 && obj3) {
//         std::cout << "obj1 && obj3: true" << std::endl;
//     } else {
//         std::cout << "obj1 && obj3: false" << std::endl;
//     }

//     return 0;
// }
//               //  Member function 
//  #include <iostream>

// class MyClass {
// private:
//     bool value;

// public:
//     MyClass(bool val) : value(val) {}
//     bool operator&&(const MyClass& other) const {
//         return value && other.value;
//     }
// };
// int main() {
//     MyClass obj1(true);
//     MyClass obj2(false);
//     MyClass obj3(true);
//     if (obj1 && obj2) {
//         std::cout << "obj1 && obj2: true" << std::endl;
//     } else {
//         std::cout << "obj1 && obj2: false" << std::endl;
//     }
// if (obj1 && obj3) {
//         std::cout << "obj1 && obj3: true" << std::endl;
//     } else {
//         std::cout << "obj1 && obj3: false" << std::endl;
//     }

//     return 0;
// }
