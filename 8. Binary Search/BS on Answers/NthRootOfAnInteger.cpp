#include<bits/stdc++.h>
using namespace std;

int f(int i, int n){
    long long x = 1;
    for(int j=0; j<n; j++){
        x *= i;
        if(x > INT_MAX) return INT_MAX;
    }
    return x;



    /*Optimized*/
    // long long ans = 1;
    // while(n > 0){
    //     if(n % 2 == 1){
    //         ans = ans * i;
    //         n = n -1;
    //     }
    //     else{
    //         i = i * i;
    //         n = n / 2;
    //     }
    // }
    // return ans;  //i^n
}

/*More Optimized*/
/*
return 1 if == m
return 0 if < m
return 2 if > m
*/


int func(int mid, int n, int m){
    long long ans = 1;
    for(int i=1; i<=n; i++){
        ans = ans * mid;
        if(ans > m) return 2;
    }
    if(ans ==  m) return 1;
    return 0;
}



int main() {
    /*Brute Force Approach*/
    /*
        TC: O(Nth root * N)
    */
    // int m = 1024;
    // int n = 10;

    // for(int i=1; i<=m; i++){
    //     if(f(i, n) == m){
    //         cout<<i;
    //         return 0;
    //     }

    //     else if(f(i, n) > m){
    //         break;
    //     }
    // }



    /*Using Binary Search*/
    /*
        TC: O(logM x N)
    */
    int m = 256;
    int n = 4;

    int low = 1, high = m;

    while(low <= high){
        int mid = (low + high)/2;
        // int midN = f(mid, n);
        int midN = func(mid, n, m);
        if(midN == 1) {
            cout << mid;
            return 0;
        }
        else if(midN == 0){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    return 0;
}