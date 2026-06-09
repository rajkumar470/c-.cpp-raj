#include <iostream>
#include <fstream>
#include <cstdlib>   // for rand()
#include <ctime>     // for time()
using namespace std;

int main() {
    srand(time(0)); // to generate different random numbers each time

    // Step 1: Create a file and write random numbers (1–1000)
    ofstream outFile("numbers.txt");
    for (int i = 0; i < 100; i++) {           // change 10 to 1000 for more numbers
        int num = (rand() % 1000) + 1;       // random number 1–1000
        outFile << num << " ";
    }
    outFile.close();
    cout << "File created and filled with random numbers (1–1000).\n";

    // Step 2: Read numbers from file
    ifstream inFile("numbers.txt");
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

    // Step 4: Selection Sort (no function)
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        // Swap smallest with current position
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }

    // Step 5: Display numbers after sorting
    cout << "Numbers after Selection Sort:\n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
