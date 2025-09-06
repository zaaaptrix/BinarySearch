#include<bits/stdc++.h>
using namespace std;

/*Find Kth missing number*/
/*
Eg: nums = {2,3,4,7,11}
Here, 1,5,6,8,9,10 are missing. If k=5, 9 is the 5th missing element

//Till 2, (2-1) = 1 number is missing
//Till 3, (3-2) = 1 number is missing
//Till 4, (4-3) = 1 number is missing
//Till 7, (7-4) = 3 numbers are missing
//Till 7, (11-5) = 6 numbers are missing
*/


int main() {


    /*
        TC: O(n)
        SC: O(1)
    */
    // vector<int> nums = {2,3,4,7,11};
    // int k = 5;

    // int n = nums.size();
    // for(int i=0; i<n; i++){
    //     if(nums[i] <= k) {
    //         k++;
    //     }
    //     else{
    //         break;
    //     }
    // }



    /*Optimized*/
    /*
        TC: O(n)
        SC: O(1)
    */
    /*
    missing = nums[high] - (high + 1)
    more = k - missing
    ans = nums[high] + more
    ans = nums[high] + k - (nums[high] - high - 1)
    ans = nums[high] + k - nums[high] + high + 1
    ans = high + k + 1;
    ans = low + k;
    */
    vector<int> nums = {2,3,4,7,11};
    int k = 5;

    int n = nums.size();
    
    int low = 0, high = n-1;

    while(low <= high){
        int mid = (low + high)/2;
        int missing = nums[mid] - (mid + 1);
        if(missing < k){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    // cout<<low + k<<endl;
    cout<<high + 1 + k<<endl;

    //As soon as high and low have opposite polarity, find the number
    return 0;
}