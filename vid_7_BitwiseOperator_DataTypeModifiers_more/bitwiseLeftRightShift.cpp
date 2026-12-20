#include <iostream>
using namespace std;

int main()
{
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "Left shift of " << num1 << " is: " << (num1 << 1) << endl;
    cout << "Right shift of " << num2 << " is: " << (num2 >> 2) << endl;
    cout << "NOT operator of " << num1 << " is: " << (~(num1)) << endl;
    return 0;
}