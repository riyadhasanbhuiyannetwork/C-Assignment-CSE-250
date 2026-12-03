// 105. Write a C++ program to perform binary search.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int key;
    cin >> key;

    int low = 0, high = n - 1, position = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) {
            position = mid + 1;
            break;
        } else if (a[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (position == -1) cout << "Element not found" << endl;
    else cout << "Element found at position " << position << endl;
    return 0;
}
