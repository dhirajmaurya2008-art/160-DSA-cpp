#include <iostream>
using namespace std;

int main()
{
    int num;
    cout << "Enter number: ";
    cin >> num;

    if((num & (num - 1)) == 0)
    {
        cout << "Number is power of 2"<<endl;
    }
    else
    {
        cout << "Number is not power of 2"<<endl;
    }

    return 0;
}