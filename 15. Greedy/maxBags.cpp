/*

LEETCODE : 2279
You have n bags numbered from 0 to n - 1. You are given two 0-indexed integer arrays capacity and rocks. The ith bag can hold a maximum of capacity[i] rocks and currently contains rocks[i] rocks. You are also given an integer additionalRocks, the number of additional rocks you can place in any of the bags.

Return the maximum number of bags that could have full capacity after placing the additional rocks in some bags.

 

Example 1:

Input: capacity = [2,3,4,5], rocks = [1,2,4,4], additionalRocks = 2
Output: 3
Explanation:
Place 1 rock in bag 0 and 1 rock in bag 1.
The number of rocks in each bag are now [2,3,4,4].
Bags 0, 1, and 2 have full capacity.
There are 3 bags at full capacity, so we return 3.
It can be shown that it is not possible to have more than 3 bags at full capacity.
Note that there may be other ways of placing the rocks that result in an answer of 3.

*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumBags(vector<int>& c, vector<int>& r, int adr) {
        int n = r.size();
        vector<int> needed(n);
        for (int i = 0; i < n; i++) {
            needed[i] = c[i] - r[i];
        }
        sort(needed.begin(), needed.end());

        int full = 0;

        for (const auto& x : needed) {
            if (adr >= x) {
                adr -= x;
                full++;
            } else
                break;
        }

        return full;
    }
};

int main() {
    Solution sol;

    // Sample test case
    vector<int> capacity = {2, 3, 4, 5};
    vector<int> rocks = {1, 2, 4, 4};
    int additionalRocks = 2;

    int result = sol.maximumBags(capacity, rocks, additionalRocks);
    cout << "Maximum full bags: " << result << endl; // Expected output: 3

    return 0;
}