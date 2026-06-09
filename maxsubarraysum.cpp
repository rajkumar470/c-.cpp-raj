#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int arr[100];
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];

    // 1) Maximum Subarray Sum (Kadane's Algorithm)
    int maxSum = arr[0];
    int currentSum = arr[0];

    for(int i = 1; i < n; i++) {
        if(currentSum < 0)
            currentSum = arr[i];  // start new subarray
        else
            currentSum += arr[i]; // continue current subarray

        if(currentSum > maxSum)
            maxSum = currentSum;
    }

    cout << "\nMaximum Subarray Sum = " << maxSum << endl;

    // 2) Subarray Range Sum
    int l, r;
    cout << "\nEnter left and right index of subarray (0-based): ";
    cin >> l >> r;

    int sum = 0;
    for(int i = l; i <= r; i++) {
        sum += arr[i];
    }

    cout << "Subarray sum from index " << l << " to " << r << " = " << sum << endl;

    return 0;
}


/*2, 1, 4, 6, 4
currentSum = arr[0] = 2

maxSum = arr[0] = 2
currentSum = currentSum + arr[1] = 2 + 1 = 3

maxSum = max(maxSum, currentSum) = max(2, 3) = 3
currentSum = currentSum + arr[2] = 3 + 4 = 7

maxSum = max(maxSum, currentSum) = max(3, 7) = 7
*/