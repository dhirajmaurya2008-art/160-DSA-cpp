#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int sz = 6;
    int arr[sz] = {2,4,6,8,10,12};
    int smallest = INT_MAX; // +Infinity
    int largest = INT_MIN; // -Infinity

    for (int i = 0; i < sz; i++)
    {
        smallest = min(arr[i], smallest);
        largest = max(arr[i], largest);
    }
    
    cout << "Smallest: " << smallest <<endl;
    cout << "Largest: " << largest <<endl;

    return 0;
}