#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

//Majority element using sorting func O(n log n)
int main(){
    vector<int> nums = {1,2,1};
    int n = nums.size();

    sort(nums.begin(), nums.end());

    int freq = 1, ans = nums[0];
    for (int i = 1; i < n; i++)
    {
        if(nums[i] == nums[i-1]){
            freq++;
        }
        else{
            freq = 1;
            ans = nums[i];
        }
        if(freq > (n/2)){
            cout << "Majority element is: " << ans <<endl;  
        }
    }
    

    return 0;
}