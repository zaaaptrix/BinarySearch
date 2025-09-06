#include<bits/stdc++.h>
using namespace std;

int bs(vector<int> nums, int low, int high, int target){
    if(low > high) return -1;
    // int mid = (low + high)/2;
    int mid = low + (high - low)/2;  //In case of overflow
    if(nums[mid] == target) return mid;
    else if(target > nums[mid]) return bs(nums, mid+1, high, target);
    return bs(nums, low, high-1, target);
}

int main() {
    // vector<int> nums = {3,4,6,7,9,12,16,17};
    // int n = nums.size();
    // int target = 6;
    // bool found = false;

    // int low = 0, high = n-1;

    // while(low<=high){
    //     int mid = (low+high)/2;
    //     if(nums[mid] == target) {
    //         found = true;
    //         break;
    //     }
    //     else if(target > nums[mid]) low = mid + 1;
    //     else high = mid - 1; 
    // }

    // if(found){
    //     cout<<"Found"<<endl;
    // }



    /*Using Recursion*/
    /*
        TC: O(logN)
    */
    vector<int> nums = {3,4,6,7,9,12,16,17};
    int n = nums.size();
    int target = 7;
    int ans = bs(nums, 0, n-1, target);  //returns the index of the element
    
    cout<<ans<<endl;

    return 0;
}