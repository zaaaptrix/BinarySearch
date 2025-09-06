#include<bits/stdc++.h>
using namespace std;

/*Same as the Allocate Books Problem*/
/*A long wall is there, to paint nums[i] part, we'll take nums[i] time*/
/*
Split Array Largest Sum:-
Split the array into k subarrays such that the maximum subarray sum is minimum.
*/

/*
Eg:-
[10,20,30,40] :-

[10], [20,30,40] : Maximum Subarray sum = 90
[10,20], [30,40] : Maximum Subarray sum = 70
[10,20,30], [40] : Maximum Subarray sum = 60

Minimum Sum of the maximum subarray sums = 60 (Answer)
*/


int Summation(vector<int> &nums, int x){
    int n = nums.size();
    int k = 1;
    long long sum = 0;
    for(int i=0; i<n; i++){
        if(sum + nums[i] <= x){
            sum += nums[i];
        }
        else{
            k++;
            sum = nums[i];
        }
    }
    return k;
}


int main() {


    /*
        TC: O(log(sum - maxi + 1)) x O(n)
        SC: O(1)
    */
    vector<int> nums = {1,4,4};
    int k = 3;     //No. of painters

    int n = nums.size();
    int maxi = INT_MIN;
    int sum = 0;

    if(k > n) {
        cout<<"-1"<<endl;
        return 0;
    }

    for(int i=0; i<n; i++){
        maxi = max(maxi, nums[i]);
        sum += nums[i];
    }

    int low = maxi;
    int high = sum;

    // int low = *max_element(nums.begin(), nums.end());
    // int high = accumulate(nums.begin(), nums.end(), 0);

    cout<<low<<" "<<high<<endl;
    while(low <= high){
        int mid = (low + high)/2;
        if(Summation(nums, mid) > k) {
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    cout<<low<<endl;

    return 0;
}