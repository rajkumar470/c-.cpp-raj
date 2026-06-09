#include <bits/stdc++.h>
using namespace std;

class base {
private:
    int raj;

public:
    base(int a) : raj(a) {}

    int getraj() {
        return raj;
    }

    void setraj(int a) {
        raj = a;
    }
};

class dirive : public base {
public:
    dirive(int a) : base(a) {}

    void displayraj() {
        cout << "Value of privateVar in Base class: " << getraj() << endl;
    }

    void modifyraj(int a) {
        setraj(a);
    }
};

int main() {
    dirive obj(10);

    obj.displayraj();

    obj.modifyraj(20);

    obj.displayraj();

    return 0;
}
