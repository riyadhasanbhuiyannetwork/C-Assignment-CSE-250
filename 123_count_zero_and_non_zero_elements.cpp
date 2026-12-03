// 123. Write a C++ program to count zero and non-zero elements of a matrix.

#include<iostream>
using namespace std;
int main() {
    int rows, cols, i, j, zeroCount = 0, nonZeroCount = 0;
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
            if (matrix[i][j] == 0) {
                zeroCount++;
            } else {
                nonZeroCount++;
            }
        }
    }

    cout << "\nNumber of zero elements: " << zeroCount << endl;
    cout << "Number of non-zero elements: " << nonZeroCount << endl;

    return 0;
}
