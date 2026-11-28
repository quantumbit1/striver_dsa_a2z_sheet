#include <iostream>
#include <vector>
using namespace std;

int fun(vector<int> nums){
    if(nums.size() == 1){
        return nums[0];
    }

    int elem = nums.back();
    nums.pop_back();
    return elem + fun(nums);
}

int main(){
    vector<int> nums = {5,8,1};

    int result = fun(nums);
    cout << " result " << result << endl;
}