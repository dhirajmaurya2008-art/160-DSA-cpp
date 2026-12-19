#include <iostream>
using namespace std;

int chk_prime(int n)
{
    bool isPrime = true;

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime == true)
    {
        cout << n << " is a prime number" << endl;
    }
    else
    {
        cout << n << " is not a prime number" << endl;
    }
    return 0;
}

int main()
{
    int num;
    cout << "Enter number: ";
    cin >> num;

    chk_prime(num);
    return 0;
}