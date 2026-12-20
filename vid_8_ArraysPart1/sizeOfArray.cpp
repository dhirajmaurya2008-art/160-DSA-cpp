#include <iostream>
using namespace std;

int main()
{
    int sz = 5;
    int arr[sz] = {2, 4, 6, 8, 10};

    cout << "Size of Array is: " << (sizeof(arr) / sizeof(int)) << endl;

    return 0;
}