// 132. Write a C++ program to check whether a string is a palindrome.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i, length = 0, isPalindrome = 1;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    while (str[length] != '\0') {
        length++;
    }

    for (i = 0; i < length / 2; i++) {
        if (str[i] != str[length - 1 - i]) {
            isPalindrome = 0;
        }
    }

    if (isPalindrome == 1) {
        cout << "\nThe string is a palindrome." << endl;
    } else {
        cout << "\nThe string is not a palindrome." << endl;
    }

    return 0;
}
