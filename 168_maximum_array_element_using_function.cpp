// 168. Write a C++ program to find the maximum element of an array using a function.

#include <iostream>
using namespace std;
int arrayMax(int arr[], int n)
{
    int mx = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > mx)
        {
            mx = arr[i];
        }
    }
    return mx;
}
int main()
{
    int n, arr[100];
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "Maximum = " << arrayMax(arr, n);
    return 0;
}
