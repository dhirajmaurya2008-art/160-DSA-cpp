#include <iostream>
#include <vector>
using namespace std;

int singleNumber(vector<int>& nums){
    int ans = 0;

    for(int val : nums){
        ans ^= val;
    }
    return ans;
}

int main(){
    //Leetcode problem 1 -- Single number(136)
    vector<int> nums = {1,2,2,1,4};

    cout << "Single number = " << singleNumber(nums) << endl;
    return 0;
}