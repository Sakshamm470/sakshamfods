#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> denominations = {100, 50, 20, 10, 5, 1};
    int amount = 500;

sort(denominations.begin(), denominations.end(),greater<int>() );
 // Sort descending

    cout << "Coins used:\n";

    for (int coin : denominations) {
        if (amount >= coin) {
            int count = amount / coin;
            cout << coin << " x " << count << endl;
            amount -= coin * count;
        }
    }

    return 0;
}
