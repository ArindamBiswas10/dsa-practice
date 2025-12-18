#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mpp; // To store the number and its index
        for (int i = 0; i < nums.size(); ++i) {
            int num = nums[i];
            int moreNeeded = target - num; // Calculate the complement
            if (mpp.find(moreNeeded) != mpp.end()) {
                return {mpp[moreNeeded], i}; // Return indices of the two numbers
            }
            mpp[num] = i; // Store the index of the current number
        }
        return {-1,-1}; // Return -1,-1 if no solution found
    }
};