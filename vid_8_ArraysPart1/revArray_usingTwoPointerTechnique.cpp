#include <iostream>
using namespace std;

void reverseArray(int arr[], int sz)
{
    int start = 0, end = (sz - 1);

    while(start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main()
{
    int sz = 10;
    int arr[sz] = {1,2,3,4,5,6,7,8,9,10};
    
    cout << "Original Array: ";
    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << " ";
    }
    cout <<endl;
    
    reverseArray(arr, sz);
    cout << "Reverse Array: ";
    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << " ";
    }
    
    return 0;
}