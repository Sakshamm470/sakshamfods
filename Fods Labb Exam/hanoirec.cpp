#include <iostream>
using namespace std;

void towerOfHanoi(int n, char from, char to, char aux) {
    // Base case
    if (n == 1) {
        cout << "Move disk 1 from " << from << " → " << to << endl;
        return;
    }

    // Move top n-1 disks from source to auxiliary
    towerOfHanoi(n - 1, from, aux, to);

    // Move nth disk to destination
    cout << "Move disk " << n << " from " << from << " → " << to << endl;

    // Move n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    cout << "\nSteps to solve Tower of Hanoi:\n";
    towerOfHanoi(n, 'A', 'C', 'B'); // A = source, C = destination, B = auxiliary

    return 0;
}
