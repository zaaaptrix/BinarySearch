#include<bits/stdc++.h>
using namespace std;

int main() {

    /*Brute Force Approach*/
    /*
        TC: O(N)
    */
    // int n = 28;
    // int ans;

    // for(int i=1; i<=n; i++){
    //     if(i*i <= n){
    //         ans = i;
    //         continue;
    //     }
    //     else{
    //         break;
    //     }
    // }

    // cout<<ans;




    /*Better Approach*/
    int n = 28;
    int ans=1;

    int low = 1, high = n;

    while(low <= high){
        int mid = (low + high)/2;
        if(mid * mid <= n){
            ans = mid;
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    cout<<ans;
    return 0;
}