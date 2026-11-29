// Selection sort divides an array into a sorted prefix and an unsorted suffix. Initially, the sorted prefix is empty. During every pass, a complete scan of the unsorted suffix locates the smallest remaining value.

// The smallest remaining value belongs at the first position of the unsorted suffix. A swap places the selected value at the boundary, and the sorted prefix grows by one position. Earlier sorted positions never need another change.

#include <iostream>
#include <vector>
using namespace std;

void swap(vector<int>& nums,int prev_min_index, int min_index){
    int temp = nums[prev_min_index];
    nums[prev_min_index] = nums[min_index];
    nums[min_index] = temp;
}

void selection_sort(vector<int>& nums){
    int prev_min_index = 0;
    int N = nums.size();
    for(int i=0;i<N-1;i++){
        int min_index = i;
        for(int j = i+1;j<N;j++){
            if(nums[j] < nums[min_index]){
                min_index = j;
            }
        }
        swap(nums,i,min_index);
    }
}


int main(){
    vector<int> nums = {10,29,5,89,0,-12,-99,100};
    selection_sort(nums);

    for(int& num:nums){
        cout << num << " ";
    }
    cout << endl;
    return 0;
}