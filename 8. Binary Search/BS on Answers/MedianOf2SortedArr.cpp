#include<bits/stdc++.h>
using namespace std;


/*Brute Foce Approach*/
/*
    TC: O(n1+n2)
*/
// double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//     int n1 = nums1.size();
//     int n2 = nums2.size();
//     vector<int> ans;
//     int i = 0, j = 0;
    
//     while(i<n1 and j<n2){
//         if(nums1[i] < nums2[j]) {
//             ans.push_back(nums1[i++]);
//         }
//         else{
//             ans.push_back(nums2[j++]);
//         }
//     }
    
//     while(i<n1) ans.push_back(nums1[i++]);
//     while(j<n2) ans.push_back(nums2[j++]);
    
    
//     int n = n1 + n2;
//     if(n % 2 != 0){
//         return (double)(double(ans[n/2]));
//     }
//     else{
//         return (double)(ans[n/2] + ans[n/2 - 1])/2.0;
//     }
// }



/*Better: Just play with the pointers*/
// double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//     int n1 = nums1.size();
//     int n2 = nums2.size();
//     int n = n1 + n2;
    
//     int ind2 = n/2;
//     int ind1 =  ind2 - 1;
//     int count = 0;
//     int ind1el = -1, ind2el = -1;
    
//     int i = 0, j = 0;
//     while(i < n1 and j < n2){
//         if(nums1[i] < nums2[j]){
//             if(count == ind1) ind1el = nums1[i];
//             if(count == ind2) ind2el = nums1[i];
//             count++;
//             i++;
//         }
//         else{
//             if(count == ind1) ind1el = nums2[j];
//             if(count == ind2) ind2el = nums2[j];
//             count++;
//             j++;
//         }
//     }

//     while(i < n1){
//         if(count == ind1) ind1el = nums1[i];
//         if(count == ind2) ind2el = nums1[i];
//         count++;
//         i++;
//     }

//     while(j < n2){
//         if(count == ind1) ind1el = nums2[j];
//         if(count == ind2) ind2el = nums2[j];
//         count++;
//         j++;
//     }

//     if(n%2 == 1){
//         return (double)ind2el;
//     }

//     else{
//         return (double)((double)(ind1el + ind2el))/2.0;
//     }
// }




/*Optimal Approach: Binary Search on the basis of symmetry*/
/*

Pick the elements from the first and second array starting from 0 elements from nums1 and all required elements (n/2) from nums2. Continue and increase the picking of the elements from nums1 and decrease the picking of the elements from nums2 simultaneously.

Compare the cross, if both crosses have the left elements smaller than the right element, its valid.

Sorted:
1 3 4 | 7 10 12  l1 = 4, r1 = 7
  2 3 | 6 15     l2 = 3, r2 = 15

Even: Median = (max(l1,l2) + min(r1,r2)) / 2.0;
Odd: Median = max(l1, l2)

*/

/*
    TC: O(min(logn1, logn2))
*/
double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
    int n1 = nums1.size();
    int n2 = nums2.size();
    int n = n1 + n2;
    
    if(n1 > n2){
        return findMedianSortedArrays(nums2, nums1);
    }

    int left = (n1 + n2 + 1)/2;

    int low = 0, high = n1;
    while(low <= high){
        int mid1 = (low + high)/2;
        int mid2 = left - mid1;
        int l1 = INT_MIN, l2 = INT_MIN;
        int r1 = INT_MAX, r2 = INT_MAX;
        if(mid1 < n1) r1 = nums1[mid1];

        if(mid2 < n2) r2 = nums2[mid2];

        if(mid1-1 >= 0) l1 = nums1[mid1-1];
        if(mid2-1 >= 0) l2 = nums2[mid2-1];
        if(l1 <= r2 and l2 <= r1) {
            if(n%2 != 0){
                return max(l1, l2);
            }
            return (double) (max(l1, l2) + min(r1,r2))/2.0;
        }
        else if(l1 > r2) high = mid1 - 1;
        else low = mid1 + 1;
    }

    return 0;
}



int main() {
    vector<int> nums1 = {1,3,4,7,10,12};   //ans = 5
    int n1 = nums1.size();

    vector<int> nums2 = {2,3,6,15};
    int n2 = nums2.size();

    cout<<findMedianSortedArrays(nums1, nums2)<<endl;
    return 0;
}

