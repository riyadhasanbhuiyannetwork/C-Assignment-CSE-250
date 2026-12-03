// 120. Write a C++ program to check whether a matrix is symmetric.

#include<iostream>
using namespace std;
int main() {
    int n, i, j, isSymmetric = 1;
    int matrix[100][100];

    cout << "Enter the order of the square matrix: ";
    cin >> n;

    cout << "\nEnter elements of the matrix:\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                isSymmetric = 0;
            }
        }
    }

    if (isSymmetric == 1) {
        cout << "\nThe matrix is symmetric." << endl;
    } else {
        cout << "\nThe matrix is not symmetric." << endl;
    }

    return 0;
}
