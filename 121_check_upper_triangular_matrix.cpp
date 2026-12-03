// 121. Write a C++ program to check whether a matrix is upper triangular.

#include<iostream>
using namespace std;
int main() {
    int n, i, j, isUpper = 1;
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
            if (i > j && matrix[i][j] != 0) {
                isUpper = 0;
            }
        }
    }

    if (isUpper == 1) {
        cout << "\nThe matrix is an upper triangular matrix." << endl;
    } else {
        cout << "\nThe matrix is not an upper triangular matrix." << endl;
    }

    return 0;
}
