/**
 * Kth Largest Element from an array
 */

#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int kthLargest(vector<int>& nums , int k){
    priority_queue<int , vector<int> , greater<int>> pq;
    for(int i = 0 ; i < k ; i++){
        pq.push(nums[i]);
    }
    for(int i = k ; i < nums.size() ; i++){
        if(nums[i] > pq.top()){
            pq.pop();
            pq.push(nums[i]);
        }
    }
    return pq.top();
}



int main() {
    //hardcoded testcase
    vector<int> nums = {3, 2, 1, 5, 6, 4};
    int k = 2;

    if (k > 0 && k <= nums.size()) {
        cout << k << "nd largest element is: " << kthLargest(nums, k) << endl;
    } else {
        cout << "Invalid value of k" << endl;
    }

    /* 
    // Example 2: Taking user input (uncomment to use)
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> userNums(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> userNums[i];
    }

    cout << "Enter k: ";
    cin >> k;

    if (k > 0 && k <= n) {
        cout << "Kth largest element is: " << kthLargest(userNums, k) << endl;
    } else {
        cout << "Invalid value of k" << endl;
    }
    */

    return 0;
}