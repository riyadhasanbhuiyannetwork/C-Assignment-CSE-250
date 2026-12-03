// 172. Write a C++ program using a function with arguments and no return value.

#include <iostream>
using namespace std;
void showSum(int a, int b)
{
    cout << "Sum = " << a + b;
}
int main()
{
    int a, b;
    cin >> a >> b;
    showSum(a, b);
    return 0;
}
