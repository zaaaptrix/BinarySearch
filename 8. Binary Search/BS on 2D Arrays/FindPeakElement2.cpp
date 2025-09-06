#include<bits/stdc++.h>
using namespace std;

/*2 adjacent cells are not the same
An element should be greater than the top, left, bottom and right elements.
*/


/*Brute Force Approach*/
/*
    TC: O(n x m x 4)
*/



/*Optimal Approach*/

/*
Iterate through the columns and find the maximum  element in the mid column. Analyze the decreasing or increasing nature and more the low or high accordingly.

There can be multiple peaks, we only have to return one of them.
*/

/*
    TC: O(nlog(m))
    SC: O(1)
*/
int findMax(vector<vector<int>> & mat, int n, int m, int col){
    int maxVal = -1;
    int index = -1;

    for(int i=0; i<n; i++){
        if(mat[i][col] > maxVal){
            maxVal = mat[i][col];
            index = i;
        }
    }

    return index;
}


vector<int> findPeakGrid(vector<vector<int>>& mat) {
    int m = mat[0].size();
    int n = mat.size();

    int low = 0, high = m-1;
    while(low <= high){
        int mid = (low + high)/2;
        int maxRowInd = findMax(mat, n, m, mid);
        int left = mid - 1 >= 0 ? mat[maxRowInd][mid-1] : -1;
        int right = mid + 1 < m ? mat[maxRowInd][mid+1] : -1;

        if(mat[maxRowInd][mid] > left and mat[maxRowInd][mid] > right){
            return {maxRowInd, mid};
        }

        else if(mat[maxRowInd][mid] < left){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return {-1, -1};
}

int main() {
    vector<vector<int>> mat = {{4,2,5,1,4,5}, {2,9,3,2,3,2}, {1,7,6,0,1,3}, {3,6,2,3,7,2}};  //ans = {0,0}
    int m = mat[0].size();
    int n = mat.size();

    vector<int> ans = findPeakGrid(mat);

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}
