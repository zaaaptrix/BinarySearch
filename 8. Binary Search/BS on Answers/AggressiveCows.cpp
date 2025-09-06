#include<bits/stdc++.h>
using namespace std;

/*min(max) or max(min)*/
/*arrange the cows in the stalls so that the min distance of the two cows is maximum
- Place the cows c1, c2, c3, c4 in the sorted order of the given stalls: 
[0,3,4,7,9,10], cows = 4
c1 at 0, c2 at 3, c3 at 4, c4 at 7
Dist. between c2 and c1: 3
Dist. between c3 and c2: 1
Dist. between c4 and c3: 3
Min Dist: 1 (Look for 2)

Continue the process till you find the maximum minimum distance....

c1 at 0, c2 at 3, c3 at 7, c4 at 9
Dist. between c2 and c1: 3
Dist. between c3 and c2: 4
Dist. between c4 and c3: 2
Min Dist: 2 (Look for 3)

c1 at 0, c2 at 3, c3 at 7, c4 at 10
Dist. between c2 and c1: 3
Dist. between c3 and c2: 4
Dist. between c4 and c3: 3
Min Dist: 3 (Look for 4)

c1 at 0, c2 at 4, c3 at 9, c4 cannot be placed
Dist. between c2 and c1: 4
Dist. between c3 and c2: 5
Dist. between c4 and c3: not possible
Min Dist: 3 (Look for 4)

Answer: 4
*/

bool possible(vector<int> & nums, int dist, int cows){
    int countC = 1, last = nums[0];
    int n = nums.size();
    for(int i=1; i<=n; i++){
        if(nums[i] - last > dist){
            countC++;
            last = nums[i];
        }
    }
    if(countC >= cows){
        return true;
    }
    return false;
}


int main() {
    vector<int> nums = {0,3,4,7,10,9};
    int cows = 4;

    /*
        TC: O(maxi - mini) x O(n)
        SC: O(1)
    */
   
    /*Ideal case: Place the cows from the starting*/
    /*Minimum distance should be 1 and the maxximum distance can be the maximum - minimum element in the array*/

    
    // sort(nums.begin(), nums.end());
    // int n = nums.size();
    // int mini = 1, maxi = nums[n-1];

    // for(int i=1; i<maxi - mini; i++){
    //     if(possible(nums, i, cows)){
    //         continue;
    //     }
    //     else{
    //         cout<<i-1<<endl;
    //         return 0;
    //     }
    // }



    /*Optimized*/
    /*
        TC: O(n x logn) x O(log(maxi - mini)) x O(n)
             (sorting)      (Binary Search)     (Function)    
    */
    
    /*Ideal case: Place the cows from the starting*/
    /*Minimum distance should be 1 and the maxximum distance can be the maximum - minimum element in the array*/
    
    
    sort(nums.begin(), nums.end());
    int n = nums.size();
    int mini = 1, maxi = nums[n-1];

    int low = mini, high = maxi;

    while(low <= high){
        int mid = (low + high)/2;
        if(possible(nums, mid, cows)){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    cout<<high<<endl;

    return 0;
}