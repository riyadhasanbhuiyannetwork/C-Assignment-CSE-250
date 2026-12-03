// 149. Write a C++ program to search for a substring.

#include<iostream>
using namespace std;
int main() {
    char str[100], sub[100];
    int i, j, len1 = 0, len2 = 0, isMatch, position = -1;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "Enter the substring to search: ";
    cin.getline(sub, 100);

    while (str[len1] != '\0') {
        len1++;
    }

    while (sub[len2] != '\0') {
        len2++;
    }

    for (i = 0; i <= len1 - len2; i++) {
        isMatch = 1;
        for (j = 0; j < len2; j++) {
            if (str[i + j] != sub[j]) {
                isMatch = 0;
            }
        }
        if (isMatch == 1) {
            position = i;
            break;
        }
    }

    if (position == -1) {
        cout << "\nSubstring not found." << endl;
    } else {
        cout << "\nSubstring found at index " << position << endl;
    }

    return 0;
}
