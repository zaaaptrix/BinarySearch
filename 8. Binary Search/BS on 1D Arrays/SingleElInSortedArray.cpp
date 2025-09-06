#include<bits/stdc++.h>
using namespace std;

int main() {

    /*My Solution*/
    // vector<int> nums = {1,1,2,2,3,3,4,5,5,6,6};
    // int n = nums.size();
    //     if(n<2){
    //         cout<<nums[0];
    //         return 0;
    //     }

    //     for(int i=0; i<n; i=i+2){
    //         if(i>=n){
    //             cout<<nums[n-1];
    //             break;
    //         }
    //         if(nums[i] != nums[i+1]){
    //             cout<<nums[i];
    //             break;
    //         }
    //     }


    /*Brute Force Approach*/
    /*
        TC: O(N)
    */
    // vector<int> nums = {1,1,2,2,3,3,4,5,5,6,6};
    // int n = nums.size();
    // if(n==1) {
    //     cout<<nums[0]; return 0;
    // }
    // for(int i=0; i<n; i++){
    //     if(i==0){
    //         if(nums[i] != nums[i+1]){
    //             cout << nums[i];
    //             break;
    //         }
    //     }
    //     else if(i == n-1){
    //         if(nums[i] != nums[i-1]){
    //             cout<<nums[i];
    //             break;
    //         }
    //     }
    //     else{
    //         if(nums[i] != nums[i+1] and nums[i] != nums[i-1]){
    //             cout<<nums[i];
    //             break;
    //         }
    //     }
    // }



    /*Optimal Approach*/
    /*
        TC: O(logN)
    */
    /*
    (even, odd) : element is on the right half, left is eliminated
    (odd, even) : element is on the left half, right is eliminated
    */
    vector<int> nums = {1,1,2,2,3,3,4,5,5,6,6};
    int n = nums.size();
    if(n==1){
        cout << nums[0];
        return 0;
    } 

    if(nums[0] != nums[1]) {
        cout << nums[0];
        return 0;
    }
    if(nums[n-1] != nums[n-2]) {
        cout << nums[n-1];
        return 0;
    }
    int low = 1, high = n-2;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] != nums[mid+1] and nums[mid] != nums[mid-1]) {
            cout<< nums[mid];
            break;
        }

        //odd
        //left half : eliminate the right half
        if((mid%2 != 0 and nums[mid-1] == nums[mid]) or (mid%2 == 0 and nums[mid] == nums[mid+1])){
            low = mid + 1;
        }

        //even
        // right half: eliminate the left half
        else{
            high = mid - 1;
        }
    }
    return 0;
}