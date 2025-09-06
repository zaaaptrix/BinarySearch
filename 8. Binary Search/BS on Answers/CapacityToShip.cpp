#include<bits/stdc++.h>
using namespace std;

/*Least Capacity to ship packages within D days*/
/*
Eg: if we take the capacity of the ship to be 10,
1st day: {1,2,3,4}
2nd day: {5}
3rd day: {6}
4th day: {7}
5th day: {8}
6th day: {9}  //exceeded
7th day: {10}

if we take the capacity of the ship to be 15,
1st day: {1,2,3,4,5}
2nd day: {6,7}
3rd day: {8}
4th day: {9}
5th day: {10}  //ans = 15
*/


int daysRequired(vector<int>& weights, int cap){
    int day = 1, load = 0;

    int n = weights.size();
    for(int i=0; i<n; i++){
        if(load + weights[i] > cap){
            day = day + 1;
            load = weights[i];
        }
        else{
            load += weights[i];
        }
    }
    return day;
}


int main() {



    /*
        TC: O(sum - max + 1) x O(N)
    */
    // vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    // int days = 5;
    
    // int n = weights.size();
    // int maxi = INT_MIN, sum = 0;

    // for(int i=0; i<n; i++){
    //     maxi = max(maxi, weights[i]);
    //     sum += weights[i];
    // }

    // for(int i=maxi; i<=sum; i++){
    //     int daysReq = daysRequired(weights, i);
    //     if(daysReq <= days){
    //         cout<<i;
    //         return 0;
    //     }
    // }



    /*Optimized*/
    /*
        TC: O(sum - maxi + 1) x O(n)
        SC: O(1)
    */
    vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
    int days = 5;
    
    int n = weights.size();
    int maxi = INT_MIN, sum = 0;

    for(int i=0; i<n; i++){
        maxi = max(maxi, weights[i]);
        sum += weights[i];
    }
    
    int low = maxi, high = sum;

    while(low <= high){
        int mid = (low + high)/2;
        int daysReq = daysRequired(weights, mid);
        if(daysReq <= days){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    cout<<low<<endl;
    return 0;
}