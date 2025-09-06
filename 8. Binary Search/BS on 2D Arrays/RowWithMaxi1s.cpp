#include<bits/stdc++.h>
using namespace std;


/*Brute Force Approach*/
/*
    TC: O(n x m)
    SC: O(1)
*/
// int RowsWithOnes(vector<vector<int>> mat, int n, int m) {
//     int ind = -1;
//     int maxCount = -1;

//     for(int i=0; i<n; i++){
//         int countRow = 0;
//         for(int j=0; j<n; j++){
//             countRow += mat[i][j];
//         }
//         if(countRow > maxCount){
//             maxCount = countRow;
//             ind = i;
//         }
//     }

//     return ind;
// }



/*Optimized*/

/*
    TC: O(n x logm)
*/

int lowerBound(vector<int> nums, int n, int x){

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

int RowsWithOnes(vector<vector<int>> mat, int n, int m) {
    int count_max = 0;
    int index = -1;

    for(int i=0; i<n; i++){
        int count_ones = m - lowerBound(mat[i], m, 1);
        if(count_ones > count_max){
            count_max = count_ones;
            index = i;
        }
    }

    return index;
}


int main() {
    vector<vector<int>> mat = {{0,0,1,1,1}, {0,0,0,0,0}, {0,1,1,1,1}, {0,0,0,0,0}, {0,1,1,1,1}};  //ans = 2
    int n = mat[0].size();
    int m = mat.size();

    cout<<RowsWithOnes(mat, n, m);
    return 0;
}