#include <iostream>
#include <vector>

using namespace std;

void print_arr(vector<int>& nums){
    for(int& num:nums){
        cout << num << " ";
    }
    cout << endl;
}

int partition(vector<int>& nums,int l,int h){
    int pivot = nums[h];
    int i = l-1;

    for(int j=l;j<h;j++){
        if(nums[j] < pivot){
            i++;
            swap(nums[i],nums[j]);
        }
    }
    swap(nums[i+1],nums[h]);
    
    return i+1;
}

void quick_sort(vector<int>& nums,int l,int h){
    if(l < h){
        int pivot_index = partition(nums,l,h);

        quick_sort(nums,l,pivot_index-1);
        quick_sort(nums,pivot_index+1,h);
}
    }


int main(){
    vector<int> nums = {6,5,4,3,2,1};
    quick_sort(nums,0,nums.size()-1);
    print_arr(nums);
    cout << endl;
    return 0;
}