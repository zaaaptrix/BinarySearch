#include<bits/stdc++.h>
using namespace std;

/*Brute Force Approach*/
/*
    TC: O(n*m) + O(n*m*log(n*m))
*/

// int medianOfMatrix(vector<vector<int>>& mat, int n, int m){
//     vector<int> list;
//     for(int i=0; i<n; i++){
//         for(int j=0; j<m; j++){
//             list.push_back(mat[i][j]);
//         }
//     }

//     sort(list.begin(), list.end());

//     return list[m*n/2];
// }


/*Optimal Approach*/

/*
Answer will be between the least and the greatest element (1 to 16)

1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 (All Possibilities)
1 2 3 4 6 6 7 7 9 11 12 13 13 14 14 15 (Number of numbers smaller than the upper ones)

Eg: Number of numbers less than 7: 7
[Number of elements <= median ] > m*n/2

Find the first occurence of a number greater than 7 in the bottom line
It will be the median

*/

int upperBound(vector<int> nums, int x, int n){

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

    return ans;
}


int blackBox(vector<vector<int>> mat, int n, int m, int x){   //How many are smaller or equal to the mid

    /*
        TC: O(nlogm)
    */

    int count = 0;
    for(int i=0; i<n; i++){
        count += upperBound(mat[i], x, m);
    }

    return count;
}

/*
    TC: O(log(10^(9)) x n x logm)
*/
int medianOfMatrix(vector<vector<int>>& mat, int n, int m){
    int low = INT_MAX, high = INT_MIN;
    
    for(int i=0; i<n; i++){
        low = min(low, mat[i][0]);
        high = max(high, mat[i][n-1]);
    }

    int req = (n*m)/2;

    while(low <= high){
        int mid = (low + high)/2;
        int smallerEquals = blackBox(mat, n, m, mid);
        if(smallerEquals <= req) low = mid + 1;
        else high = mid - 1;
    }

    return low;
}

int main() {
    vector<vector<int>> mat = {{1,5,7,9,11}, {2,3,4,5,10}, {9,10,12,14,16}};
    int n = mat.size();
    int m = mat[0].size();  //m and n are odd

    cout<<medianOfMatrix(mat, n, m);
    return 0;
}