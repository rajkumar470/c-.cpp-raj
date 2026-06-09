#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    replace(s.begin(), s.end(), 's', '*');

    cout << "Result: " << s << '\n';
    return 0;
}
