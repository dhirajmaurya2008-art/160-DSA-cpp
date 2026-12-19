#include <iostream>
using namespace std;

// Common factorial:
int factorial(int x)
{
    int fact = 1;

    for (int i = 1; i <= x; i++)
    {
        fact *= i;
    }
    return fact;
}

// To calculate nCr binomial coefficient:
int nCr(int n, int r)
{
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial(n - r);

    return (fact_n / (fact_r * fact_nmr));
}

int main()
{
    int n, r;
    cout<<"Enter value of n and r: ";
    cin>>n>>r;
    cout << nCr(n, r) << endl;

    return 0;
}