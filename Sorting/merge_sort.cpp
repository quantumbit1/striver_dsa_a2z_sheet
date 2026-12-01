#include <iostream>
#include <vector>

using namespace std;

void print_arr(vector<int>& nums){
    for(int& num:nums){
        cout << num << " ";
    }
}

void merge(vector<int>& nums, int l, int mid ,int r){
    int n1 = mid-l+1;
    int n2 = r-mid;
    vector<int> left(n1);
    vector<int> right(n2);
    for(int i=0;i<n1;i++){
        left[i] = nums[l+i];
    }
    
    for(int j=0;j<n2;j++){
        right[j] = nums[mid +1+j];
    }
    int i = 0,j = 0, k = l;
    while(i<n1 && j<n2){
        if(left[i] >= right[j]){
            nums[k++] = right[j++];
        }
        else{
            nums[k++] = left[i++];
        }
    }
    while(i < n1){
        nums[k++] = left[i++]; 
    }
    while(j < n2){
        nums[k++] = right[j++]; 
    }
}

void merge_sort(vector<int>& nums, int l, int r){
    if(l>=r){
        return;
    }

    int mid = (l + (r-l)/2);

    merge_sort(nums,l,mid);
    merge_sort(nums,mid+1,r);
    merge(nums,l,mid,r);
}

int main(){
    vector<int> nums = {10,29,5,89,0,-12,-99,100};
    merge_sort(nums,0,nums.size()-1);
    print_arr(nums);
    cout << endl;
    return 0;
}