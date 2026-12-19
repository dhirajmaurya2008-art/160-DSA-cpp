#include <iostream>
using namespace std;

void chk_prime(int n)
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
        cout << n << endl;
    }
}

void prime2toN(int x)
{
    for (int i = 2; i <= x; i++)
    {   
        chk_prime(i);
    }
}

int main()
{
    int num;
    cout << "Enter number to print 2 to N: ";
    cin >> num;

    prime2toN(num);
    return 0;
}
