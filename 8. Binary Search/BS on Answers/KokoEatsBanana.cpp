#include<bits/stdc++.h>
using namespace std;

/*Return the min integer k (k = The number of bananas it can eat per hour) such that Koko can eat all bananas within h hours*/
/*
Koko cannot move to the next pile until it finishes the present pile of bananas
*/

long long TotalHours(vector<int>& nums, int hourly){
    int n = nums.size();
    long long totalHours = 0;
    for (int num : nums) {
        totalHours += (num + hourly - 1) / hourly;  // Same as ceil(num / hourly)
    }
    return totalHours;
}

int findMax(vector<int> & nums){
    int maxi = INT_MIN;
    int n = nums.size();
    for(int i=0; i<n; i++){
        maxi = max(maxi, nums[i]);
    }
    return maxi;
}


int main() {

    /*
        TC: O(max(piles) x n)
    */
    // vector<int> piles = {3,6,7,11};
    // int n = piles.size();
    // int h = 8;
    // int maxi = findMax(piles);

    // for(int i=1; i<maxi; i++){
    //     int time = TotalHours(piles, i);
    //     if(time < h) {
    //         cout << i; 
    //         break;
    //     }
    // }


    /*Using Binary Search*/
    /*
        TC: O(N x log(max(piles)))
    */
    vector<int> piles = {3,6,7,11};
    int h = 8;
    
    int n = piles.size();
    int low = 1, high = findMax(piles);

    while(low <= high){
        int mid = (low + high)/2;
        int totalHours = TotalHours(piles, mid);

        if(totalHours <= h) {
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    cout<<low;

    return 0;
}
