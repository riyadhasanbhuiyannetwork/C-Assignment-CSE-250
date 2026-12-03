// 107. Write a C++ program to find the first occurrence of an element.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int key;
    cin >> key;

    int first = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            first = i + 1;
            break;
        }
    }

    if (first == -1) cout << "Element not found" << endl;
    else cout << "First occurrence at position " << first << endl;
    return 0;
}
