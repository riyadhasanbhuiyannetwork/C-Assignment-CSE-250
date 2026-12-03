//207. Write a C++ program to check whether a number is a perfect square.

#include <iostream>
using namespace std;
int main()
{
    int n, i;
    cout << "Enter a number: ";
    cin >> n;
    for(i = 1; i * i <= n; i++)
    {
        if(i * i == n)
        {
            cout << "Perfect Square";
            return 0;
        }
    }
    cout << "Not a Perfect Square";
    return 0;
}
