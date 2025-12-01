#include <bits/stdc++.h>
using namespace std;

struct Counters {
    long long recursive_calls = 0;
    long long multiplications = 0;
    long long additions = 0;
};

long long power10(int n) {
    long long p = 1;
    while (n--) p *= 10;
    return p;
}

long long gaussMultiply(long long x, long long y, Counters &c) {
    if (x < 10 && y < 10) {
        c.recursive_calls++;
        c.multiplications++;
        return x * y;
    }

    int n = max(to_string(x).size(), to_string(y).size());
    int m = n / 2;
    long long p = power10(m);

    long long a = x / p, b = x % p;
    long long c1 = y / p, d = y % p;

    c.recursive_calls++;

    long long ac = gaussMultiply(a, c1, c);
    long long bd = gaussMultiply(b, d, c);

    c.additions += 2;
    long long abcd = gaussMultiply(a + b, c1 + d, c);

    long long ad_plus_bc = abcd - ac - bd;

    return ac * power10(2*m) + ad_plus_bc * p + bd;
}

int main() {
    long long num1 = 12345678;
    long long num2 = 87654321;

    Counters c;

    long long result = gaussMultiply(num1, num2, c);

    cout << "Gauss Multiplication:\n";
    cout << "Result = " << result << "\n";
    cout << "Recursive Calls = " << c.recursive_calls << "\n";
    cout << "Multiplications = " << c.multiplications << "\n";
    cout << "Additions = " << c.additions << "\n";

    return 0;
}
