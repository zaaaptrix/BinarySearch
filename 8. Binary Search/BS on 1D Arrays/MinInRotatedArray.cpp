#include<bits/stdc++.h>
using namespace std;

int main() {
    /*
        TC: O(logN)
    */
    vector<int> nums = {4,5,6,7,0,1,2};
    int n = nums.size();

    int low = 0, high = n - 1;
    int ans = INT_MAX;
    while(low <= high){
        int mid = (low + high)/2;
        /*Optimized: Search space is already sorted. Then always nums[low] will be smaller than nums[high] in that search space*/
        if(nums[low] <= nums[high]){
            ans = min(ans, nums[low]);
            break;
        }
        if(nums[low] <= nums[mid]){
            ans = min(ans, nums[low]);
            low = mid + 1;     //eliminate the left one
        }
        else{
            ans = min(ans, nums[mid]);
            high = mid - 1;    //eliminate the right one
        }
    }

    cout<<ans;

    return 0;
}