// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     getline(cin, s);
//     int n = s.size();
//     string ar[400];                      input i love you 
                                            // out put uoy evol i  . 

//     for (int i = 0; i < n; i++) {
//         reverse(s.begin(), s.end());
//         ar[i] = s;
//     }

 
//     for (int i = 0; i < n; i++) {
//       cout << ar[i] << endl;
//         break;
//         
//     }

//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     string s;
//     getline(cin, s);
//     int n = s.size();
//     string t; // String to store all reversed versions

//     for (int i = 0; i < n; i++) {
//         reverse(s.begin(), s.end());
//         t += s;
//         break; 
//     }
//      cout<<t;
//     return 0;
// }


#include <bits/stdc++.h>
using namespace std;

int main() {
    string arry[100];
    int in = 0;
    string s;
   getline(cin, s);
    int c = 1; // Number of words to process

    // Input three words (or sentences) from the user
    while (c--) {
        // Read a line of input
        reverse(s.begin(), s.end());  // Reverse the string
        arry[in] = s;  // Store the reversed string in the array
        in++;
    }

    // Output the reversed strings with space between them
    for (int i = 0; i < in; i++) {
        cout << arry[i];
        if (i != in - 1) {
            cout << " ";  // Print space between words, but not at the end
        }
    }

    return 0;
}
