//212. Write a C++ program to find the sum of cubes of natural numbers.

#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout << "Enter a number: ";
    cin >> n;
    for(int i = 1; i <= n; i++)
    {
        sum = sum + i * i * i;
    }
    cout << "Sum = " << sum;
    return 0;
}
