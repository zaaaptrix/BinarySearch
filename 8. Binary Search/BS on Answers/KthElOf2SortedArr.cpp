#include<bits/stdc++.h>
using namespace std;

/*Kth element of two sorted arrays*/
/*
    TC: O(min(logn1, logn2))
*/
int kthElement(vector<int>& nums1, vector<int>& nums2, int k){
    int n1 = nums1.size();
    int n2 = nums2.size();
    int n = n1 + n2;
    
    if(n1 > n2){
        return kthElement(nums2, nums1, k);
    }

    int left = k;

    int low = max(0, k-n2), high = min(k,n1);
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
            return max(l1, l2);
        }
        else if(l1 > r2) high = mid1 - 1;
        else low = mid1 + 1;
    }
    return 0;
}


int main() {
    vector<int> nums1 = {2,3,6,7,9};
    int n1 = nums1.size();

    vector<int> nums2 = {1,4,8,10};
    int n2 = nums2.size();

    int k = 4;

    cout<<kthElement(nums1, nums2, k);
    return 0;
}