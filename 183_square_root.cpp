//209. Write a C++ program to calculate square root.

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double n, result;
    cout << "Enter a number: ";
    cin >> n;
    result = sqrt(n);
    cout << "Square Root = " << result;
    return 0;
}
