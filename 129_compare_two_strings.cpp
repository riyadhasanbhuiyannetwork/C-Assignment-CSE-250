// 129. Write a C++ program to compare two strings.

#include<iostream>
using namespace std;
int main() {
    char str1[100], str2[100];
    int i = 0;

    cout << "Enter the first string: ";
    cin.getline(str1, 100);

    cout << "Enter the second string: ";
    cin.getline(str2, 100);

    while (str1[i] != '\0' && str2[i] != '\0' && str1[i] == str2[i]) {
        i++;
    }

    if (str1[i] == str2[i]) {
        cout << "\nThe strings are equal." << endl;
    } else {
        cout << "\nThe strings are not equal." << endl;
    }

    return 0;
}
