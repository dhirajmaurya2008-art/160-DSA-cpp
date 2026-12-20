#include <iostream>
using namespace std;

void changeArr(int arr[], int sz)
{
    for (int i = 0; i < sz; i++)
    {
        arr[i] = 2 * arr[i];
    }
}

int main()
{
    int sz = 10;
    int arr[sz] = {1,2,3,4,5,6,7,8,9,10};
    
    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << "\t";
    }
    cout << endl;

    changeArr(arr,sz);

    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << "\t";
    }
    
    return 0;
}