#include<bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>& nums, int n, int x){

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

int upperBound(vector<int>& nums, int n, int x){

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

}






/*For Optimal Approach*/
int firstOccurence(vector<int>& nums, int n, int k){
    int low = 0, high = n-1;
    int first = -1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] == k){
            first = mid;
            high = mid - 1;
        }
        else if(nums[mid] < k) low = mid + 1;
        else high = mid - 1;
    }

    return first;
}



int lastOccurence(vector<int>& nums, int n, int k){
    int low = 0, high = n-1;
    int last = -1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] == k){
            last = mid;
            low = mid + 1;
        }
        else if(nums[mid] < k) low = mid + 1;
        else high = mid - 1;
    }

    return last;
}



int main() {


    /*Brute Force Approach*/
    /*
        TC: O(N)
    */
    // vector<int> nums = {2,4,6,8,8,8,11,13};
    // int n = nums.size();
    // int x = 8;
    // int first = -1, last = -1;

    // for(int i=0; i<n; i++){
    //     if(nums[i] == x){
    //         first = i;
    //         break;
    //     }
    // }

    // for(int i=n-1; i>=0; i--){
    //     if(nums[i] == x){
    //         last = i;
    //         break;
    //     }
    // }

    // cout<<first<<" "<<last<<endl;



    /*Beter Approach : Lower and Upper Bound*/
    /*
        TC: 2 x O(logN)
        SC: O(1)
    */
    // vector<int> nums = {2,4,6,8,8,8,11,13};
    // int n = nums.size();
    // int k = 8;
    // int first = -1, last = -1;
    // vector<int> ans;

    // int lb = lowerBound(nums, n, k);
    // if(lb == n || nums[lb] != k) ans =  {-1, -1};
    // else ans =  {lb, upperBound(nums, n, k) - 1};

    // for(int i=0; i<ans.size(); i++){
    //     cout<<ans[i]<<" ";
    // }
    // cout<<endl;




    /*Using Binary Search*/
    vector<int> nums = {2,8,8,8,8,8,11,13};
    int n = nums.size();
    int k = 8;
    vector<int> ans;
    
    int first = firstOccurence(nums, n, k);
    if(first == -1) {
        ans = {-1, -1};

        if(first == -1) {
            ans = {-1, -1};
            for(int i=0; i<ans.size(); i++){
                cout<<ans[i]<<" ";
            }
            cout<<endl;
        }
        return 0;
    }
    int last = lastOccurence(nums, n, k);
    
    ans = {first, last};
    
    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    
    return 0;
}