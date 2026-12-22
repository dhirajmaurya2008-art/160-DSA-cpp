#include <iostream>
#include <vector>
using namespace std;

//Majority Element Brute force approach O(n^2)
int main(){
    vector<int> nums = {1,1,2,2,2,1,1};
    int n = nums.size();

    for (int val : nums)
    {
        int freq = 0;
        for (int ele : nums)
        {
            if(ele == val){
                freq++;
            }
        }
        if(freq > (n/2)){
            cout << "Majority element is " << val << endl;
            break;
        }
    }
    


    return 0;
}