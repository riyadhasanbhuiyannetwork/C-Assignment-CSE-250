// 116. Write a C++ program to find the minimum element of a matrix.

#include<iostream>
using namespace std;
int main() {
    int rows, cols, i, j, min;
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

    min = matrix[0][0];
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            if (matrix[i][j] < min) {
                min = matrix[i][j];
            }
        }
    }

    cout << "\nMinimum element: " << min << endl;

    return 0;
}
