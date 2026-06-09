#include <iostream>
#include <map>
using namespace std;

int main() {
    map<int, int> freq;  // to store number → frequency
    int n;

cout<<"enter n = ";
    cin >> n;

    cout << "Enter " << n << " numbers: ";

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        freq[num]++; // count each number
    }

    cout << "\nNumber frequencies:\n";
    for (auto r : freq) {
        cout << r.first << " : " << r.second << '\n';
    }

    return 0;
}



#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter number of characters (n): ";
    cin >> n;

    string s;
    cout << "Enter a string: ";
    cin >> s; // reads a single word (no spaces)

    if (s.length() != n) {
        cout << "Warning: You entered " << s.length() << " characters instead of " << n << ".\n";
    }

    map<char, int> freq;  // map to store character → frequency

    for (char c : s) {
        freq[c]++;  // increment frequency of character
    }

    cout << "\nCharacter frequencies:\n";
    for (auto p : freq) {
        cout << p.first << " : " << p.second << "\n";
    }

    return 0;
}




#include <iostream>
#include <vector>
#include <algorithm> // for sort, reverse, max_element, min_element
using namespace std;

int main() {
    vector<int> numbers = {5, 2, 9, 1, 7};

    // Print original vector
    cout << "Original vector: ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    // Find maximum element
    int maxVal = *max_element(numbers.begin(), numbers.end());
    cout << "Maximum: " << maxVal << endl;

    // Find minimum element
    int minVal = *min_element(numbers.begin(), numbers.end());
    cout << "Minimum: " << minVal << endl;

    // Sort the vector in ascending order
    sort(numbers.begin(), numbers.end());
    cout << "Sorted (ascending): ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    // Sort the vector in descending order
    sort(numbers.rbegin(), numbers.rend());
    cout << "Sorted (descending): ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    // Reverse the vector
    reverse(numbers.begin(), numbers.end());
    cout << "Reversed: ";
    for (int n : numbers) cout << n << " ";
    cout << endl;

    return 0;
}
