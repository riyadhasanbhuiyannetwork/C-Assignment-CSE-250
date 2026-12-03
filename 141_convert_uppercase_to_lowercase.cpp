// 141. Write a C++ program to convert uppercase letters into lowercase.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

    cout << "\nString in lowercase: " << str << endl;

    return 0;
}
