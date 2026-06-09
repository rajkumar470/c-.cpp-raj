#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    cout << "Prime factors of " << n << " are: ";

    for(int i = 2; i <= n; i++) {
        while(n % i == 0) {  // divide by i until not divisible
            cout << i << " ";
            n = n / i;
        }
    }

    cout << endl;
    return 0;
}
