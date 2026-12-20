#include <iostream>
using namespace std;

int bitwiseLeft(int num, int shiftnum)
{
    int shift;
    for (int i = 0; i < shiftnum; i++)
    {
        shift = 2 * shiftnum;
    }
    int ans = (num * shift);
    return ans;
}

int bitwiseRight(int num, int shiftnum)
{
    int shift;
    for (int i = 0; i < shiftnum; i++)
    {
        shift = 2 * shiftnum;
    }
    int ans = (num / shift);
    return ans;
}

int main()
{
    int num, shiftnum;
    cout << "Enter number: ";
    cin >> num;
    cout << "Enter shiftNumber: ";
    cin >> shiftnum;
    
    cout<< "Bitwise left is: "<<bitwiseLeft(num, shiftnum)<<endl;
    cout<< "Bitwise Right is: "<<bitwiseRight(num, shiftnum)<<endl;
    return 0;
}