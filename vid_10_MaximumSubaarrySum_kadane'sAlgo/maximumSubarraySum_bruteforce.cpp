#include <iostream>
#include <climits>
using namespace std;

int main()
{
    // Maximum SubArray Sum using bruteforce approach
    int n = 5;
    int arr[5] = {1, 2, 3, 4, 5};

    int maxSum = INT_MIN;
    for (int st = 0; st < n; st++)
    {
        int currSum = 0;
        for (int end = st; end < n; end++)
        {
            currSum += arr[end];
            maxSum = max(currSum, maxSum);
        }
    }

    cout << "Maximum SubArray Sum is " << maxSum << endl;

    return 0;
}