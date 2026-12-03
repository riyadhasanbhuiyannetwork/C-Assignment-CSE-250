// 142. Write a C++ program to toggle the case of characters in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

    cout << "\nString after toggling case: " << str << endl;

    return 0;
}
