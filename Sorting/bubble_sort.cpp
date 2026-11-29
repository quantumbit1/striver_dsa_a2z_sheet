// Bubble sort begins with a very small idea: compare neighboring values and fix the pair when the order looks wrong.
// A single swap only repairs one local pair, but repeated local repairs slowly create global order.

// After one complete pass, the largest value among the unsorted part reaches the far right. 
// The far-right value no longer needs attention. Another pass then moves the next largest value to the position just before the final value.

#include <iostream>
#include <vector>
using namespace std;

void bubble_sort(vector<int>& nums){
    int N = nums.size();
    for(int i = 0;i<N;i++){
        for(int j=0;j<N - i - 1;j++){
            if(nums[j] > nums[j+1]){
                swap(nums[j],nums[j+1]);
            }
        }
    }
}

int main(){
    vector<int> nums = {10,29,5,89,0,-12,-99,100};
    bubble_sort(nums);

    for(int& num:nums){
        cout << num << " ";
    }
    cout << endl;
    return 0;
}