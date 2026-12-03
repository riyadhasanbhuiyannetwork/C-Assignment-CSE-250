// 104. Write a C++ program to perform linear search.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int key;
    cin >> key;

    int position = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            position = i + 1;
            break;
        }
    }

    if (position == -1) cout << "Element not found" << endl;
    else cout << "Element found at position " << position << endl;
    return 0;
}
