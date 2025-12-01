#include <iostream>
using namespace std;

int main() {
    int rows = 2, cols = 3;

    int arr[6] = {0};                // 1D array for 2x3
    int arr2[6] = {1, 2, 3, 4, 5, 6};
    int merged[12];

    // Insert values
    arr[0] = 10;
    arr[1] = 20;
    arr[5] = 30;

    // Print Array 1
    cout << "Array 1:\n";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << "(" << &arr[i] << ") ";
        if ((i + 1) % cols == 0) cout << "\n";
    }

    // Delete an element
    arr[1] = 0;

    cout << "\nAfter Deletion:\n";
    for (int i = 0; i < 6; i++) {
        cout << arr[i] << "(" << &arr[i] << ") ";
        if ((i + 1) % cols == 0) cout << "\n";
    }

    // Merge both arrays
    for (int i = 0; i < 6; i++) {
        merged[i] = arr[i];
        merged[i + 6] = arr2[i];
    }

    cout << "\nMerged Array:\n";
    for (int i = 0; i < 12; i++) {
        cout << merged[i] << "(" << &merged[i] << ") ";
        if ((i + 1) % cols == 0) cout << "\n";
    }

    return 0;
}
