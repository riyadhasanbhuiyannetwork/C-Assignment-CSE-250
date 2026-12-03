//202. Write a C++ program to check neon number.

#include <iostream>
using namespace std;
int main()
{
    int n, square, sum = 0, rem;
    cout << "Enter a number: ";
    cin >> n;
    square = n * n;
    while(square != 0)
    {
        rem = square % 10;
        sum = sum + rem;
        square = square / 10;
    }
    if(sum == n)
    {
        cout << "Neon Number";
    }
    else
    {
        cout << "Not a Neon Number";
    }
    return 0;
}
