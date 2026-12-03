// 147. Write a C++ program to find the first occurrence of a character.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char ch;
    int i, position = -1;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Enter a character to search: ";
    cin >> ch;

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            position = i;
            break;
        }
    }

    if (position == -1) {
        cout << "\nCharacter not found." << endl;
    } else {
        cout << "\nFirst occurrence of '" << ch << "' is at index " << position << endl;
    }

    return 0;
}
