#include <iostream>
using namespace std;

class A {
public:
    void eat() {
        cout << "Please eat." << endl;
    }
};

class B : virtual public A {
public:
    void dontEat() {
        cout << "Please DON'T eat!" << endl;
    }
};

class C : virtual public A {
};

class D : public B, public C {
};

int main() {
    D objD;
    objD.eat();       // Calls `eat` from class A
    objD.dontEat();   // Calls `dontEat` from class B
    return 0;
}
