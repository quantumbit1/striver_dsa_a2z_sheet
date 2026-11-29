// Insertion sort treats the first element as sorted, then places each next element in its correct position within the sorted left part.
// Larger elements are shifted one position right to create space for the current value.
// It works well for sorted or nearly sorted arrays because only a few shifts are needed. 
// In a reverse-sorted array, each new element must move past all previous elements, causing many comparisons and shifts.


#include <iostream>
#include <vector>
using namespace std;
void print_arr(vector<int>& nums){
    for(int& num:nums){
        cout << num << " ";
    }
}
void insertion_sort(vector<int>& nums){
    int N = nums.size();
    for(int i=1;i<N;i++){
        int k = i -1;
        int elem = nums[i];
        //cout << "outside  k " << k << " elem " << elem <<endl;
        while(k>=0 && nums[k] > elem ){
            //cout << " k " << k << " elem " << elem <<endl;
            nums[k+1] = nums[k];
            k--;
            //print_arr(nums);
        }
        nums[k + 1] = elem;
    }
}


int main(){
    vector<int> nums = {10,29,5,89,0,-12,-99,100};
    insertion_sort(nums);
    print_arr(nums);
    cout << endl;
    return 0;
}