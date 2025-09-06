#include<bits/stdc++.h>
using namespace std;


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
    TC: O(n + logm)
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
//         if(matrix[i][0] <= target and matrix[i][m-1] >= target){
//             return bs(matrix[i], target);
//         }
//     }
//     return false;
// }




/*Optimize: Flatten the array hypothetically*/

/*Convert an index into coordinate:-
n = 3, m = 4
Eg: index = 10: row = ind/m, col = ind%m;
*/

/*
    TC: O(log(n x m))
*/
bool searchMatrix(vector<vector<int>>& matrix, int target) {
    int m = matrix[0].size();
    int n = matrix.size();
    int low = 0, high = n*m - 1;

    while(low <= high){
        int mid = (low + high)/2;
        int row = mid/m;
        int col = mid%m;

        if(matrix[row][col] == target) return true;
        else if(matrix[row][col] < target) low = mid + 1;
        else high = mid - 1;
    }
    return false;
}

int main() {
    vector<vector<int>> mat = {{3,4,7,9}, {12,13,16,18}, {20,21,23,29}};
    int n = mat[0].size();
    int m = mat.size();

    int target = 23;

    cout<<searchMatrix(mat, target);
    return 0;
}