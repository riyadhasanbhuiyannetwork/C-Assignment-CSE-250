// 126. Write a C++ program to input and display a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];

    cout << "Enter a string: ";
    cin.getline(str, 100);

    cout << "\nYou entered: " << str << endl;

    return 0;
}
