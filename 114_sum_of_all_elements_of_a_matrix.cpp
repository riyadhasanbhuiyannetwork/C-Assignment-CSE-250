// 114. Write a C++ program to find the sum of all elements of a matrix.

#include<iostream>
using namespace std;
int main() {
    int rows, cols, i, j, sum = 0;
    int matrix[100][100];

    cout << "Enter the number of rows: ";
    cin >> rows;

    cout << "Enter the number of columns: ";
    cin >> cols;

    cout << "\nEnter elements of the matrix:\n";
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum = sum + matrix[i][j];
        }
    }

    cout << "\nSum of all elements: " << sum << endl;

    return 0;
}
