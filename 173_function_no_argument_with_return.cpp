// 173. Write a C++ program using a function with no arguments and a return value.

#include <iostream>
using namespace std;
int getNumber()
{
    int n;
    cin >> n;
    return n;
}
int main()
{
    int x = getNumber();
    cout << "Number = " << x;
    return 0;
}
