#include<bits/stdc++.h>
using namespace std;

/*Lower Bound: The element which is greater or equal to the target*/
/*Lower Bound: The element which is greater than the target*/


int lowerBound(vector<int> nums, int n, int x){

    /*
    TC: O(logN)
    */

    int low = 0, high = n-1;
    int ans = n;

    while(low <= high){
        int mid = (low + high)/2;
        //maybe an answer
        if(nums[mid] >= x){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return ans;
}

int upperBound(vector<int> nums, int n, int x){

    /*
        TC: O(logN)
    */

    int low = 0, high = n-1;
    int ans = n;

    while(low <= high){
        int mid = (low + high)/2;
        //maybe an answer
        if(nums[mid] > x){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return ans;

}

int main() {
    
    vector<int> nums1 = {1,2,3,3,7,8,9,9,9,11};
    int n1 = nums1.size();
    int x1 = 9;
    
    cout<<lowerBound(nums1, n1, x1)<<endl;



    
    /*In-built function*/
    // int ans = lower_bound(nums.begin(), nums.end(), x) - nums.begin();
    
    // cout<<ans;



    /*Upper Bound*/
    
    vector<int> nums2 = {2,3,6,7,8,8,11,11,11,12};
    int n2 = nums2.size();
    int x2 = 11;

    cout<<upperBound(nums2, n2, x2)<<endl;
    
    return 0;
}