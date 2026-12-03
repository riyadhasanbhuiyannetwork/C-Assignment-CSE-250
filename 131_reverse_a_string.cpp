// 131. Write a C++ program to reverse a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    char temp;
    int i, length = 0;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    while (str[length] != '\0') {
        length++;
    }

    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    cout << "\nReversed string: " << str << endl;

    return 0;
}
