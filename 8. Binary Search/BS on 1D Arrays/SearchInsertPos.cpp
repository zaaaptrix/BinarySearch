#include<bits/stdc++.h>
using namespace std;

int main() {
    vector<int> nums = {1,2,4,7};
    int n = nums.size();

    int low = 0, high = n-1;
    int ans = n;
    int x = 3;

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
    cout<<ans;
    return 0;
}