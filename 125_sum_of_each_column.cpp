// 125. Write a C++ program to find the sum of each column of a matrix.

#include<iostream>
using namespace std;
int main() {
    int rows, cols, i, j, colSum;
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

    cout << endl;
    for (j = 0; j < cols; j++) {
        colSum = 0;
        for (i = 0; i < rows; i++) {
            colSum = colSum + matrix[i][j];
        }
        cout << "Sum of column " << j << ": " << colSum << endl;
    }

    return 0;
}
