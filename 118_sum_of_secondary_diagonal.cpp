// 118. Write a C++ program to find the sum of the secondary diagonal.

#include<iostream>
using namespace std;
int main() {
    int n, i, j, sum = 0;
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
        sum = sum + matrix[i][n - 1 - i];
    }

    cout << "\nSum of the secondary diagonal: " << sum << endl;

    return 0;
}
