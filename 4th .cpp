#include <iostream>
#include <fstream>
#include <cstdlib>   // for rand()
#include <ctime>     // for time()
using namespace std;

int main() {
    srand(time(0)); // to generate different random numbers each time

    // Step 1: Create a file and write random numbers
    ofstream outFile("raj.txt");
    for (int i = 0; i < 100; i++) {
        int num = rand() % 1000; // random number between 0–99
        outFile << num << " ";
    }
    outFile.close();

    cout << "File created and filled with random numbers.\n";

    // Step 2: Read numbers from file
    ifstream inFile("raj.txt");
    int arr[1000];
    int n = 0;
    while (inFile >> arr[n]) {
        n++;
    }
    inFile.close();

    // Step 3: Display numbers before sorting
    cout << "Numbers before sorting:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Step 4: Bubble Sort (no function)
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // Step 5: Display numbers after sorting
    cout << "Numbers after Bubble Sort:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
