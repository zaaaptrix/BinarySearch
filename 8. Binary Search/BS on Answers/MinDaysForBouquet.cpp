#include<bits/stdc++.h>
using namespace std;

/*m = No. of Bouquets, k = Adjacent flowers required
Iterate and count the number of adjacent flowers.
As soon as a flower comes which is not bloomed, set the counter to 0 again and divide by k;
Repeat the process and at the end, check if the number of bouquets are formed
if(m*k > n) return -1;
*/

bool possible(vector<int>& nums, int day, int m, int k){
    int n = nums.size();
    int count = 0;
    int B = 0;
    for(int i=0; i<n; i++){
        if(nums[i] <= day){
            count++;
        }
        else{
            B += (count/k);
            count = 0;
        }
    }

    B += (count/k);

    if(B >= m) return true;

    return false;
}


int main() {
    // vector<int> bloomDay = {7,7,7,7,13,11,12,7};
    // int m = 2, k = 3;   //ans = 12
    // int n = bloomDay.size();



    /*O((maxi - min + 1) x n)*/
    // vector<int> bloomDay = {1,10,3,10,2};
    // int m = 3, k = 2;   //ans = -1 (Only 2 bouquets can be made)
    // int n = bloomDay.size(); 

    // int mini = INT_MAX, maxi = INT_MIN;
    // for(int i=0; i<n; i++){
    //     mini = min(mini, bloomDay[i]);
    //     maxi = max(maxi, bloomDay[i]);
    // }

    // for(int i=mini; i<=maxi; i++){
    //     if(possible(bloomDay, i, m, k)) {
    //         cout<<i;
    //         return 0;
    //     }
    // }

    // cout<<"No Answer"<<endl;





    /*Optimized*/
    /*
        TC: O(N x log(max - min + 1))
    */
    // vector<int> bloomDay = {7,7,7,7,13,11,12,7};
    // int m = 2, k = 3;   //ans = 12
    
    vector<int> bloomDay = {1,10,3,10,2};
    int m = 3, k = 2;   //ans = 10 (Only 2 bouquets can be made)
    
    int n = bloomDay.size();
    int mini = INT_MAX, maxi = INT_MIN, ans = -1;
    for(int i=0; i<n; i++){
        mini = min(mini, bloomDay[i]);
        maxi = max(maxi, bloomDay[i]);
    }

    int low = mini, high = maxi;

    while(low <= high){
        int mid = (low + high)/2;
        if(possible(bloomDay, mid, m, k)){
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