#include <iostream>
#include <vector>
using namespace std;

//Majority element using Moore's Algorithm O(n)
int main(){
    vector<int> nums = {2,2,1,1,1,3,3,3,3,3};
    int n = nums.size();

    int freq = 0, ans = nums[0];
    for (int i = 0; i < n; i++)
    {
        if(freq == 0){
            ans = nums[i];
        }
        if(ans == nums[i]){
            freq++;
        }
        else{
            freq--;
        }
    }
    cout << "Majority element is: " << ans <<endl;

    return 0;
}