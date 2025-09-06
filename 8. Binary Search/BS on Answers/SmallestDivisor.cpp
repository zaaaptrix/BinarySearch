#include<bits/stdc++.h>
using namespace std;

/*The sum of the ceil values of the division of each of the elements in the given array should be lesser than the threshold

The answer should be between 1 and maximum element in the array
*/


int sumOfD(vector<int> & nums, int d){
    int sum = 0;
    int n = nums.size();
    for(int j=0; j<n; j++){
        sum += (nums[j] + d - 1)/d; //same as ceil(nums[j]/i);
    }
    return sum;
}


int main() {

    /*
        TC: O(max x n)
        SC: O(1)
    */
    // vector<int> nums = {1,2,5,9};
    // int threshold = 6;  // ans = 5 (1+1+1+2)


    // int n = nums.size();
    // int maxi = INT_MIN;
    // for(int i=0; i<n; i++){
    //     maxi = max(maxi, nums[i]);
    // }

    // for(int d=1; d<=maxi; d++){
    //     int sum = 0;
    //     for(int j=0; j<n; j++){
    //         sum += (nums[j] + d - 1)/d; //same as ceil(nums[j]/i);
    //     }
    //     if(sum <= threshold) {
    //         cout<<d;
    //         return 0;
    //     }
    // }



    /*BS On Answers*/
    /*
        TC: O(log(max) x n)
        SC: O(1)
    */
    vector<int> nums = {1,2,5,9};
    int threshold = 6;  // ans = 5 (1+1+1+2)


    int n = nums.size();
    int maxi = INT_MIN;
    int ans = -1;

    for(int i=0; i<n; i++){
        maxi = max(maxi, nums[i]);
    }

    int low = 1, high = maxi;

    while(low <= high){
        int mid = (low + high)/2;
        
        if(sumOfD(nums, mid) <= threshold){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    
    cout<<ans<<endl;
    return 0;
}