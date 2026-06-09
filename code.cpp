#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }
    for (auto x : arr) 
    {
        cout << x << " ";
    }
    cout << "\n";

    cout << "Traverse front to back: ";
    for (auto x : arr) 
    {
        cout << x << " ";
    }
    cout << "\n";
    cout << "Traverse back to front: ";
    for (int i = arr.size() - 1; i >= 0; i--) 
    {
        cout << arr[i] << " ";
    }
    cout << "\n";

  
    int sum = 0;
    for (auto x : arr) 
    { 
        sum += x;
    }
    cout << "Sum of elements: " << sum << "\n";
    sort(arr.begin(), arr.end());
    for (auto x : arr) 
    {
        cout << x << " ";
    }
    cout << "\n";
    reverse(arr.begin(), arr.end());

    for (auto x : arr) {
        cout << x << " ";
    }
    cout << "\n";

  
    
        arr.erase(arr.begin() + 2);
    for (int x : arr) 
    {
        cout << x << " ";
    }
    cout << "\n";


    return 0;
}
