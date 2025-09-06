#include<bits/stdc++.h>
using namespace std;

/*nums[i-1] < nums[i] > nums[i+1]*/

int main() {
    // vector<int> nums = {1,2,1,3,5,6,4}; //ans = 2
    // vector<int> nums = {5,4,3,2,1}; //ans = 5
    // vector<int> nums = {1,2,3,4,5}; //ans = 5
    
    
    /*Brute Force Approach*/
    // vector<int> nums = {1,2,3,4,5,6,7,8,5,1}; //ans = 8
    // int n = nums.size();

    // for(int i=0; i<n; i++){
    //     if((i == 0 or nums[i-1] < nums[i]) and (i == n-1 or nums[i] > nums[i+1])){
    //         cout << nums[i];
    //         break;
    //     }
    // }



    /*Better Approach : Single Peak Element*/
    /*
        TC: O(logN)
    */
    // vector<int> nums = {1,2,3,4,5,6,7,8,5,1}; //ans = 8
    // int n = nums.size();

    // int low = 1, high = n-2;
    // if(n==1) {
    //     cout << "0";
    //     return 0;
    // }

    // if(nums[0] > nums[1]) {
    //     cout<<"1";
    //     return 0;
    // }

    // if(nums[n-1] > nums[n-2]){
    //     cout<<n-1;
    //     return 0;
    // }
    
    // while(low <= high){
    //     int mid = (low + high)/2;
    //     if(nums[mid] > nums[mid-1] and nums[mid] > nums[mid+1]){
    //         cout<<mid;
    //         return 0;
    //     }
    //     else if(nums[mid] > nums[mid-1]){   //increasing, hence peak is on the right
    //         low = mid + 1;
    //     }
    //     else if (nums[mid] > nums[mid+1]){     //decreasing, hence peak is on the left
    //         high = mid -1;
    //     }
    // }





    /*Multiple Peaks*/
    vector<int> nums = {1,2,3,4,5,6,7,8,5,1}; //ans = 8
    int n = nums.size();

    int low = 1, high = n-2;
    if(n==1) {
        cout << "0";
        return 0;
    }

    if(nums[0] > nums[1]) {
        cout<<"1";
        return 0;
    }

    if(nums[n-1] > nums[n-2]){
        cout<<n-1;
        return 0;
    }
    
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] > nums[mid-1] and nums[mid] > nums[mid+1]){
            cout<<mid;
            return 0;
        }
        else if(nums[mid] > nums[mid-1]){   //increasing, hence peak is on the right
            low = mid + 1;
        }
        else{     //decreasing or depression, hence peak is or can be on the left
            high = mid -1;
        }
    }

    return 0;
}