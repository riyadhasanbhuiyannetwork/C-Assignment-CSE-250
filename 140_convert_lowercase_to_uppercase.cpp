// 140. Write a C++ program to convert lowercase letters into uppercase.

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
        }
    }

    cout << "\nString in uppercase: " << str << endl;

    return 0;
}
