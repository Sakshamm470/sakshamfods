#include <iostream>
using namespace std;

// Convert normal matrix into sparse 3-tuple
void convertToSparse(int mat[][10], int r, int c, int sparse[][3]) {
    int k = 1;  
    sparse[0][0] = r;
    sparse[0][1] = c;

    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (mat[i][j] != 0) {
                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = mat[i][j];
                k++;
            }
        }
    }
    sparse[0][2] = k - 1; 
}

// Display 3-tuple
void display(int sparse[][3]) {
    int n = sparse[0][2];
    cout << "Row Col Val\n";
    for (int i = 0; i <= n; i++) {
        cout << sparse[i][0] << " "
             << sparse[i][1] << " "
             << sparse[i][2] << endl;
    }
}

// SIMPLE TRANSPOSE: O(r * c)
void simpleTranspose(int sparse[][3], int trans[][3]) {
    int rows = sparse[0][0];
    int cols = sparse[0][1];
    int n = sparse[0][2];
    int k = 1;

    trans[0][0] = cols;
    trans[0][1] = rows;
    trans[0][2] = n;

    for (int col = 0; col < cols; col++) {
        for (int i = 1; i <= n; i++) {
            if (sparse[i][1] == col) {
                trans[k][0] = sparse[i][1];
                trans[k][1] = sparse[i][0];
                trans[k][2] = sparse[i][2];
                k++;
            }
        }
    }
}

// FAST TRANSPOSE: O(n + c)
void fastTranspose(int sparse[][3], int trans[][3]) {
    int rows = sparse[0][0];
    int cols = sparse[0][1];
    int n = sparse[0][2];

    trans[0][0] = cols;
    trans[0][1] = rows;
    trans[0][2] = n;

    int count[cols] = {0};

    for (int i = 1; i <= n; i++)
        count[sparse[i][1]]++;

    int index[cols];
    index[0] = 1;

    for (int i = 1; i < cols; i++)
        index[i] = index[i-1] + count[i-1];

    for (int i = 1; i <= n; i++) {
        int col = sparse[i][1];
        int pos = index[col]++;
        trans[pos][0] = sparse[i][1];
        trans[pos][1] = sparse[i][0];
        trans[pos][2] = sparse[i][2];
    }
}

// ADDITION OF TWO SPARSE MATRICES
void addSparse(int A[][3], int B[][3], int C[][3]) {
    if (A[0][0] != B[0][0] || A[0][1] != B[0][1]) {
        cout << "Matrix dimensions mismatch!";
        return;
    }

    int n1 = A[0][2];
    int n2 = B[0][2];
    int i = 1, j = 1, k = 1;

    C[0][0] = A[0][0];
    C[0][1] = A[0][1];

    while (i <= n1 && j <= n2) {
        if (A[i][0] < B[j][0] || 
           (A[i][0] == B[j][0] && A[i][1] < B[j][1])) {
            C[k][0] = A[i][0];
            C[k][1] = A[i][1];
            C[k][2] = A[i][2];
            i++; k++;
        }
        else if (A[i][0] == B[j][0] && A[i][1] == B[j][1]) {
            int sum = A[i][2] + B[j][2];
            if (sum != 0) {
                C[k][0] = A[i][0];
                C[k][1] = A[i][1];
                C[k][2] = sum;
                k++;
            }
            i++; j++;
        }
        else {
            C[k][0] = B[j][0];
            C[k][1] = B[j][1];
            C[k][2] = B[j][2];
            j++; k++;
        }
    }

    while (i <= n1) {
        C[k][0] = A[i][0];
        C[k][1] = A[i][1];
        C[k][2] = A[i][2];
        i++; k++;
    }

    while (j <= n2) {
        C[k][0] = B[j][0];
        C[k][1] = B[j][1];
        C[k][2] = B[j][2];
        j++; k++;
    }

    C[0][2] = k - 1;
}

// MAIN DRIVER
int main() {
    int r = 3, c = 3;

    int mat1[10][10] = {
        {0, 8, 0},
        {0, 0, 3},
        {6, 0, 0}
    };

    int sparse1[20][3];
    convertToSparse(mat1, r, c, sparse1);

    cout << "\nSparse Matrix 1:\n";
    display(sparse1);

    int simpleT[20][3], fastT[20][3];

    simpleTranspose(sparse1, simpleT);
    cout << "\nSimple Transpose:\n";
    display(simpleT);

    fastTranspose(sparse1, fastT);
    cout << "\nFast Transpose:\n";
    display(fastT);

    // Example of addition: A + A
    int result[40][3];
    addSparse(sparse1, sparse1, result);

    cout << "\nAddition (A + A):\n";
    display(result);
}
