#include<bits/stdc++.h>
using namespace std;

/*Coordinates of the gas stations will be given in sorted order
We have to place k new gas stations (between the given n gas stations)

ANSWERS WITHIN 10^(-6) OF THE ACTUAL ANSWER WILL BE ACCEPTED.
*/


/*
Eg: [1,13,17,23]

1. Individual Differences (From 1 to 13: 12, From 13 to 17: 4, From 17 to 23: 6): 12 is maximum: Insert 1st gas station between 1 and 13 : at 7
[1,(7),13,17,23]

2. Individual Differences (From 1 to 13: 6, From 13 to 17: 4, From 17 to 23: 6): 6 is maximum : Insert 2nd gas station between 17 and 23 : at 20
[1,(7),13,17,(20),23]

3. Individual Differences (From 1 to 13: 6, From 13 to 17: 4, From 17 to 23: 3): 6 is maximum: Insert the 1st and 3rd gas station in between 1 and 13 at 5 and 9.
[1,(5),(9),13,17,(20),23]

4. Individual Differences (from 1 to 13 : 4, From 13 to 17: 4, From 17 to 23: 3): 4 is maximum: Insert the 4th gas station in between 13 and 17 at 15.
[1,(5),(9),13,(15),17,(20),23]

4. Individual Differences (from 1 to 13 : 4, From 13 to 17: 2, From 17 to 23: 3): 4 is maximum: Insert the 5th gas station in between 1 and 13.

There are 3 gas stations placed between 1 and 13: 4 sectors of equal length: 12/4 = 3 each

There is 1 gas station placed between 13 and 17: 2 sectors of equal length: 4/2 = 2 each

There is 1 gas station placed between 17 and 23: 2 sectors of equal length: 6/2 = 3 each

Final Positions of gas stations: [1,(4),(7),(10),13,(15),17,(20),23]
Maximum: 3 (answer)
*/


/*Brute Force Approach*/
/*
    TC: (O(k) x O(n)) + O(n)     (TLE)
*/
// int gasStations(vector<int>& nums, int k){
//     int n = nums.size();
//     vector<int> howMany(n-1, 0);

//     for(int i=1; i<=k; i++){
//         long double maxSection = -1;
//         int maxInd = -1;
//         for(int i=0; i<n-1; i++){     //We can optimize this for loop
//             long double diff = nums[i+1] - nums[i];
//             long double sectionLen = diff / (long double) (howMany[i] + 1);
//             if(sectionLen > maxSection){
//                 maxSection = sectionLen;
//                 maxInd = i;
//             }
//         }    
//         howMany[maxInd]++;
//     }

//     long double maxAns = -1;
//     for(int i=0; i<n-1; i++){
//         long double diff = (nums[i+1] - nums[i]);
//         long double sectionLen  = diff / (long double) (howMany[i] + 1);
//         maxAns = max(maxAns, sectionLen);
//     }

//     return maxAns;
// }



/*Optimized: Using priority queue which stores the maximum at the top
The top function takes O(NlogN) to return the maximum element in the PQ

1st:
(12,0)  -  (6,0)   [12/2]    (2 sections between 1 and 13)
(6,2)   -  (6,2)
(4,1)   -  (4,1)

2nd:
(6,2)   -  (3,2)    [6/2]    (2 sections between 17 and 23)
(6,0)   -  (6,0)
(4,1)   -  (4,1)

3rd:
(6,0)   -  (4,0)    [12/3]    (3 sections between 1 and 13)
(4,1)   -  (4,1)
(3,2)   -  (3,2)

4th:
(4,1)   -  (2,1)     [4/2]    (2 sections between 13 and 17)
(4,0)   -  (4,0)
(3,2)   -  (3,2)

5th:
(4,0)   -  (3,0)     [12/4]    (4 sections between 1 and 13)
(3,2)   -  (3,2)
(2,1)   -  (2,1)

Final PQ:
(3,2)
(3,0)
(2,1)

Answer: 3 (Call pq.top())
*/


/*
    TC: O(nlogn + klogn)
    SC: O(n-1)
*/
// long double gasStations(vector<int>& nums, int k){
//     int n = nums.size();
//     vector<int> howMany(n-1, 0);
//     priority_queue<pair<long double, int>> pq;

//     for(int i=0; i<n-1; i++){
//         pq.push({nums[i+1] - nums[i], i});
//     }

//     for(int g=1; g<=k; g++){
//         auto tp = pq.top(); pq.pop();
//         int secInd = tp.second;
//         howMany[secInd]++;
//         long double iniDiff = nums[secInd + 1] - nums[secInd];
//         long double newSecLen = iniDiff / (long double)(howMany[secInd] + 1);
//         pq.push({newSecLen, secInd});
//     }

//     return pq.top().first;
// }





/*OPTIMUS PRIME: Binary Search
Pattern changes due to long double output

while(high-low > 10^(-6)){
    low = mid;
    high = mid;
}
*/

/*
Eg: [1,2,3,4,5]  k = 4
Iterate from 0 to 1 and incrase the iterator by 10^(-6).
0.0000001, 0.0000002....
0.1,0.2,0.3,0.4 : not possible as these differences will exceed the number of gas stations

0.5 is possible as there will be exactly 4 gas stations.
Ans = 0.5
*/

/*
    TC: O(nlogn + n)
*/

int numberOfGasStations(long double dist, vector<int> & nums){
    int count = 0;
    int n = nums.size();
    for(int i=1; i<n; i++){
        int numInBetween = ((nums[i] - nums[i-1]) / dist);
        if((nums[i] - nums[i-1]) / dist == numInBetween * dist){
            numInBetween--;
        }
        count += numInBetween;
    }
    return count;
}

long double gasStations(vector<int>& nums, int k){
    int n = nums.size();
    vector<int> howMany(n-1, 0);
    
    int mini = 0, maxi = 0;
    for(int i=0; i<n-1; i++){
        maxi = max(maxi, (nums[i+1] - nums[i]));
    }
    
    long double low = mini, high = maxi;

    long double diff = 1e-6;    //10^(-6)

    while(high - low > diff){
        long double mid = (low + high) / (2.0);
        int count = numberOfGasStations(mid, nums);
        if(count > k){
            low = mid;
        }
        else{
            high = mid;
        }
    }
    
    return high;
}



int main() {
    // vector<int> nums = {1,2,3,4,5};  //{1,1.5,2,2.5,3,3.5,4,4.5,5} 
    // int k = 4;
    //ans = 0.5 (maximum of all distances)

    vector<int> nums = {1,13,17,23}; 
    int k = 5;

    cout<<gasStations(nums, k);

    return 0;
}

