#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int> nums){
    int freq = 0, ans = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if(freq == 0){
            ans = nums[i];
        }
        if(ans == nums[i]){
            freq++;
        }
        else{
            freq--;
            ans = nums[i];
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {1,2,2,1,1,1,4,4,4,4,4,4};
    
    cout << "Majority Element is: " << majorityElement(nums) << endl; 

    return 0;
}