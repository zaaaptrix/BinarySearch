#include<bits/stdc++.h>
using namespace std;

/*Distribute the books among given number of students such that each student should atleast get 1 book

Each book should be allocated to a single student

Allocate the books such that the maximum number of pages assigned to a student is minimum. Otherwise return -1


Eg: [25,46,28,49,24]

s1 gets 25
s2 gets 46
s3 gets 28
s4 gets 49 + 24 = 73

s4 has the maximum number of pages = 73
---------------------------------------

s1 gets 25
s2 gets 46
s3 gets 28 + 49 = 77
s4 gets 24

s3 has the maximum number of pages = 77
---------------------------------------

s1 gets 25
s2 gets 46 + 28 = 74
s3 gets 49
s4 gets 24

s2 has the maximum number of pages = 74
---------------------------------------

s1 gets 25 + 46 = 71
s2 gets 28
s3 gets 49
s4 gets 24

s1 has the maximum number of pages = 71
---------------------------------------


Minimum number of pages allocated to a student = 71 (Ans)
*/


/*
Eg:
[25,46,28,49,24]
Start from 49:-
Iterate through each element and check if the sum of this and next element exceeds 49, if yes, allocate other book to the other student.

If number of the students exceeds the limit, Continue this process....

Came to 70:-
Again 5 students are allocated the books, continue

Come to 71:
25 -> It can take the next element i.e. 46. So: s1 gets 71 (now, ans = 71)
s2 gets 28 (28+49 exceeds 71)
s3 gets 49 (49+24 exceeds 71)
s4 gets 24

Number of students is now 4.
Hence return the answer = 71;




Maximum possible scenario can be:
Student = 1
Maximum Pages = sum of all elements in the array
*/

int Students(vector<int> &nums, int pages){
    int n = nums.size();
    int st = 1, pagesStudent = 0;
    for(int i=0; i<n; i++){
        if(pagesStudent + nums[i] <= pages){
            pagesStudent += nums[i];
        }
        else{
            st++;
            pagesStudent = nums[i];
        }
    }
    return st;
}



int main() {


    /*
        TC: O((sum - mini + 1)) x O(n)
    */
    // vector<int> booksWithPages = {25,46,28,49,24};
    // int st = 4;


    // int n = booksWithPages.size();

    // int maxi = INT_MAX;
    // int sum = 0;

    // for(int i=0; i<n; i++){
    //     maxi = min(maxi, booksWithPages[i]);
    //     sum += booksWithPages[i];
    // }

    // if(st>n) {
    //     cout<<"-1"<<endl;
    //     return 0;
    // }

    // for(int pages=maxi; pages<sum; pages++){
    //     if(Students(booksWithPages, pages) == st){
    //         cout<<pages<<endl;
    //         return 0;
    //     }
    // }




    /*Binary Search*/
    /*
        TC: O(log(sum - maxi + 1)) x O(n)
        SC: O(1)
    */
    /*At the low side, there are more number of students*/
    /*At the high side, there are lesser number of students*/
    vector<int> booksWithPages = {25,46,28,49,24};
    int st = 4;


    int n = booksWithPages.size();

    int maxi = INT_MAX;
    int sum = 0;

    for(int i=0; i<n; i++){
        maxi = min(maxi, booksWithPages[i]);
        sum += booksWithPages[i];
    }

    int low = maxi;
    int high = sum;

    if(st>n) {
        cout<<"-1"<<endl;
        return 0;
    }

    while(low <= high){
        int mid = (low + high)/2;
        if(Students(booksWithPages, mid) > st) {
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    cout<<low<<endl;

    return 0;
}
