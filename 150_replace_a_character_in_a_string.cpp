// 150. Write a C++ program to replace a character in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char oldChar, newChar;
    int i;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Enter the character to replace: ";
    cin >> oldChar;

    cout << "Enter the new character: ";
    cin >> newChar;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == oldChar) {
            str[i] = newChar;
        }
    }

    cout << "\nString after replacing: " << str << endl;

    return 0;
}
