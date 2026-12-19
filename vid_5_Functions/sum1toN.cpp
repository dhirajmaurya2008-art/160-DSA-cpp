#include <iostream>
using namespace std;

//Function Declaration
void sum1toN();
//Function Definition
int sum1toN(int x)
{
    int sum=0;
    for (int i = 0; i <= x; i++)
    {
        sum += i;
    }
    
    return sum;
}

int main()
{
    int n = 10;
    //Function Invoke
    cout<<sum1toN(n)<<endl;

    return 0;
}

