// 106. Write a C++ program to count the occurrence of an element in an array.

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    int a[1005];
    for (int i = 0; i < n; i++) cin >> a[i];

    int key;
    cin >> key;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) count++;
    }

    cout << key << " appears " << count << " time(s)" << endl;
    return 0;
}
