#include <iostream>
using namespace std;

int main() {
    int maxExp = 10;   // Maximum exponent allowed
    int poly1[11] = {0};
    int poly2[11] = {0};
    int sum[11] = {0};
    int prod[21] = {0};

    int terms1, terms2, coef, exp;

    // Input polynomial 1
    cout << "Enter number of terms in Polynomial 1: ";
    cin >> terms1;

    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < terms1; i++) {
        cin >> coef >> exp;
        poly1[exp] = coef;
    }

    // Input polynomial 2
    cout << "Enter number of terms in Polynomial 2: ";
    cin >> terms2;

    cout << "Enter coefficient and exponent:\n";
    for (int i = 0; i < terms2; i++) {
        cin >> coef >> exp;
        poly2[exp] = coef;
    }

    // Polynomial Addition
    for (int i = 0; i <= maxExp; i++)
        sum[i] = poly1[i] + poly2[i];

    // Polynomial Multiplication
    for (int i = 0; i <= maxExp; i++) {
        for (int j = 0; j <= maxExp; j++) {
            if (poly1[i] != 0 && poly2[j] != 0)
                prod[i + j] += poly1[i] * poly2[j];
        }
    }

    // Display Sum
    cout << "\nPolynomial Addition: ";
    for (int i = maxExp; i >= 0; i--) {
        if (sum[i] != 0)
            cout << sum[i] << "x^" << i << " ";
    }

    // Display Product
    cout << "\nPolynomial Multiplication: ";
    for (int i = 2 * maxExp; i >= 0; i--) {
        if (prod[i] != 0)
            cout << prod[i] << "x^" << i << " ";
    }

    return 0;
}
