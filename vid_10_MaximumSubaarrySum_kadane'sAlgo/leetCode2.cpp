#include <iostream>
#include <climits>
#include <vector>
using namespace std;

int main()
{
     vector<int> nums = {1, 2, 3, 4, 5};

    int currSum = 0, maxSum = INT_MIN;
    for (int i : nums)
    {
        currSum += i;
        maxSum = max(currSum, maxSum);
        if (currSum < 0)
        {
            currSum = 0;
        }
    }

    cout << "Maximum Subarray Sum is " << maxSum << endl;

    return 0;
}