#include<bits/stdc++.h>
using namespace std;

int main() {   

    /*Optimal Approach*/
    vector<int> nums = {7,8,9,1,2,3,4,5,6};
    int n = nums.size();
    int k = 9;

    int low = 0, high = n - 1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] == k) {
            cout<<mid;
            break;
        }

        if(nums[low] <= nums[mid]){
            if(nums[low] <= k and k <= nums[mid]){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        else{
            if(nums[mid] <= k and k <= nums[high]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
    }
    return 0;
}