#include<bits/stdc++.h>
using namespace std;

/*Only the individual rows and columns are sorted i.e for eg: 15 iss greter than 2*/


/*Brute Force Approach*/
/*
    TC: O(n x m)
    SC: O(1)
*/
// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//     int m = matrix[0].size();
//     int n = matrix.size();

//     for(int i=0; i<n; i++){
//         for(int j=0; j<m; j++){
//             if(matrix[i][j] == target){
//                 return true;
//             }
//         }
//     }

//     return false;
// }


/*Better Approach*/
/*
    TC: O(nlogm)
*/
// bool bs(vector<int> nums, int k){
//     int n = nums.size();
//     int low = 0, high = n-1;

//     while(low <= high){
//         int mid = (low + high)/2;
//         if(nums[mid] == k) return true;
//         if(nums[mid]>k){
//             high = mid - 1;
//         }
//         else{
//             low = mid + 1;
//         }
//     }

//     return false;
// }

// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//     int m = matrix[0].size();
//     int n = matrix.size();

//     for(int i=0; i<n; i++){
//         if(bs(matrix[i], target)) return true;
//     }
//     return false;
// }



/*Optimal Approach: Elimination*/
/*
    TC: O(n + m)
*/
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix[0].size();
    int n = matrix.size();

    int row = 0, col = m-1;

    while(row < n and col >=0){
        if(matrix[row][col] == target) return true;
        else if(matrix[row][col] < target) row++;
        else col--;
    }

    return false;
}

int main() {
    vector<vector<int>> mat = {{1,4,7,11,15}, {2,5,8,12,19}, {3,6,9,16,22}, {10,13,14,17,24}, {18,21,23,26,30}};
    int m = mat[0].size();
    int n = mat.size();

    int target = 14;

    cout<<searchMatrix(mat, target);
    return 0;
}