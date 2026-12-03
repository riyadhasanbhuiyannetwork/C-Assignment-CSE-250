//201. Write a C++ program to check automorphic number.

#include <iostream>
using namespace std;
int main()
{
    int n, square, temp, count = 0, power = 1;
    cout << "Enter a number: ";
    cin >> n;
    square = n * n;
    temp = n;
    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }
    for(int i = 1; i <= count; i++)
    {
        power = power * 10;
    }
    if(square % power == n)
    {
        cout << "Automorphic Number";
    }
    else
    {
        cout << "Not an Automorphic Number";
    }
    return 0;
}
