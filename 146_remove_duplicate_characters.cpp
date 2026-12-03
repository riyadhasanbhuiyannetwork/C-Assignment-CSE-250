// 146. Write a C++ program to remove duplicate characters from a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char result[100];
    int i, j, k = 0, isDuplicate;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        isDuplicate = 0;
        for (j = 0; j < k; j++) {
            if (result[j] == str[i]) {
                isDuplicate = 1;
            }
        }
        if (isDuplicate == 0) {
            result[k] = str[i];
            k++;
        }
    }
    result[k] = '\0';

    cout << "\nString without duplicate characters: " << result << endl;

    return 0;
}
