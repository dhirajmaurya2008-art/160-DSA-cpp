#include <iostream>
#include <climits>
using namespace std;

//MaximumSubArraySum using Kadanes Algorithm
int MaximumSubArraySum( int n, int arr[]){
    int currSum = 0, maxSum = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        currSum += arr[i];
        maxSum = max(currSum, maxSum);
        if(currSum < 0){
            currSum = 0;
        }
    }
    
    return maxSum;
}

int main(){
    int n = 5;
    int arr[n] = {1,2,3,4,5};

    cout << "Maximum Subarray sum is " << MaximumSubArraySum(n, arr) << endl;

    return 0;
}