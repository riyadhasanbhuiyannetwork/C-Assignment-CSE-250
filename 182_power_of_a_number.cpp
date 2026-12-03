//208. Write a C++ program to calculate the power of a number.

#include <iostream>
using namespace std;
int main()
{
    int base, power, result = 1;
    cout << "Enter base and power: ";
    cin >> base >> power;
    for(int i = 1; i <= power; i++)
    {
        result = result * base;
    }
    cout << "Result = " << result;
    return 0;
}
