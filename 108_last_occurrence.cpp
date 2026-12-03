// 108. Write a C++ program to find the last occurrence of an element.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int key;
    cin >> key;

    int last = -1;
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] == key) {
            last = i + 1;
            break;
        }
    }

    if (last == -1) cout << "Element not found" << endl;
    else cout << "Last occurrence at position " << last << endl;
    return 0;
}
