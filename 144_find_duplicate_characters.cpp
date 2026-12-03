// 144. Write a C++ program to find duplicate characters in a string.

#include<iostream>
using namespace std;
int main() {
    char str[100];
    int i, found = 0, freq[256];

    for (i = 0; i < 256; i++) {
        freq[i] = 0;
    }

    cout << "Enter a string: ";
    cin.getline(str, 100);

    for (i = 0; str[i] != '\0'; i++) {
        freq[(int)str[i]]++;
    }

    cout << "\nDuplicate characters:\n";
    for (i = 0; i < 256; i++) {
        if (i != ' ' && freq[i] > 1) {
            cout << (char)i << " appears " << freq[i] << " times" << endl;
            found = 1;
        }
    }

    if (found == 0) {
        cout << "No duplicate characters found." << endl;
    }

    return 0;
}
