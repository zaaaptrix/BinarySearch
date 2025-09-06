#include<bits/stdc++.h>
using namespace std;

int main() {   

    /*Optimal Approach*/
    /*
        TC: O(logN) [Average]
        TC: O(N/2) [Worst]
        SC: O(1)
    */
    vector<int> nums = {3,1,2,3,3,3,3};
    int n = nums.size();
    int target = 3;
    bool flag = false;

    int low = 0, high = n - 1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] == target) {
            flag = true;
            break;
        }

        if(nums[low] == nums[mid] and nums[mid] == nums[high]){
            low++;
            high--;
            continue;
        }

        if(nums[low] <= nums[mid]){
            if(nums[low] <= target and target <= nums[mid]){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        else{
            if(nums[mid] <= target and target <= nums[high]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    }

    if(flag) cout<<"Found"<<endl;
    return 0;
}