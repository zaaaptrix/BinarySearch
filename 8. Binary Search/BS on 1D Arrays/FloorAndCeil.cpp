#include<bits/stdc++.h>
using namespace std;

/*  
Floor: largest no. in array <= x
Ceil: smallest no. in array >= x
*/

int floor(vector<int> nums, int x){
    int n = nums.size();
    int ans = -1;
    int low = 0, high  = n-1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] <= x){
            ans = nums[mid];
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return ans;
}


int ceil(vector<int> nums, int x){
    int n = nums.size();
    int ans = -1;
    int low = 0, high  = n-1;
    while(low <= high){
        int mid = (low + high)/2;
        if(nums[mid] >= x){
            ans = nums[mid];
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}

int main() {
    vector<int> nums = {10,20,30,40,50};
    int n = nums.size();
    int x = 25;

    int f = floor(nums, x);
    int c = ceil(nums, x);

    cout<<f<<endl;
    cout<<c<<endl;
    return 0;
}