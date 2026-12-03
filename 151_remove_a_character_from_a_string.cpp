// 151. Write a C++ program to remove a character from a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char result[100], ch;
    int i, k = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Enter the character to remove: ";
    cin >> ch;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ch) {
            result[k] = str[i];
            k++;
        }
    }
    result[k] = '\0';

    cout << "\nString after removing the character: " << result << endl;

    return 0;
}
