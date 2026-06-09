#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int arr[200];
    
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
 
    int target;
    cout << "target = ";
    cin >> target;
    
    int low = 0, high = n - 1;
    int found = 0;  // 0 = false, 1 = true
    int index = -1;
    
    while (low <= high) {
        int mid = (low + high) / 2;
        
        if (arr[mid] == target) {
            found = 1;
            index = mid;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    
    if (found == 1) {
        cout << "Element " << target << " found at index: " << index << endl;
    } else {
        cout << "Element " << target << " not found" << endl;
    }
    
    return 0;
}