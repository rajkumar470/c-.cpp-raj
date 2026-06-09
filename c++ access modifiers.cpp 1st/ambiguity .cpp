#include <iostream>
using namespace std;

// Class A definition
class A {
public:
    void cheers() {
        cout << "Class A: Hip-hip-hooray" << endl;
    }
};

// Class B definition
class B {
public:
    void cheers() {
        cout << "Class B: Hip-hip-hooray" << endl;
    }
};

// Class C inherits from A and B
class C : public A, public B {
public : 
};

int main() {
    C obc;
  obc.A::cheers();
  obc.B::cheers();
    return 0;
}
