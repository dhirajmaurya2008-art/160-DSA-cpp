#include <iostream>
using namespace std;

//PairSum using Optimal Approach of Two Pointer O(n)
int main(){
    int n = 7; 
    int arr[n] = {1,2,4,5,6,8,10,12};
    int target = 6, pairSum;

    int i = 0, j = n-1;
    while(i < j){
        pairSum = arr[i] + arr[j];
        if(pairSum > target){
            j--;
        }
        else if(pairSum < target){
            i++;
        }
        else{
            cout << "Pair of values at index " << i << " and " << j << endl;
            break;
            // i++;//using these to find all pair sum of target value
            // j--;
        }
    }


    return 0;
}