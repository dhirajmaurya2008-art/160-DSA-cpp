#include <iostream>
using namespace std;

int main()
{
    int num;
    bool isPrime = true;
    cout << "Enter number: ";
    cin >> num;

    for (int i = 2; i <= (num - 1); i++)
    {
        if (num % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    if (isPrime == true)
    {
        cout << num << " is a prime number" << endl;
    }
    else
    {
        cout << num << " is not a prime number" << endl;
    }
    return 0;
}