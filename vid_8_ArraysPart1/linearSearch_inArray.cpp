#include <iostream>
using namespace std;

int linearSearch(int arr[], int sz, int target)
{
    for (int i = 0; i < sz; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int sz = 10, target = 24;
    int arr[sz] = {2,34,56,24,65,16,49,2,76,34}; 
    
    cout << "Value "<<target<< " is at index "<< linearSearch(arr, sz, target) <<endl;
    return 0;
}