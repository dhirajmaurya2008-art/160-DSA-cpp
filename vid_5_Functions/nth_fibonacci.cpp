#include <iostream>
using namespace std;

int nthfibonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;

    int a = 0, b = 1, c;

    for (int i = 2; i <= n; i++)
    {
        c = a + b;
        a = b;
        b = c;
    }
    return c;
}

int main()
{
    int num;
    cout << "Enter nth Fibonacci want: ";
    cin >> num;

    cout << "\nNth Fibonacci = " << nthfibonacci(num);

    return 0;
}