// 334. Increasing Triplet Subsequence
// https://leetcode.com/problems/increasing-triplet-subsequence/
// Difficulty: Medium | Runtime: 3 ms (beats 15.6%) | Memory: 115.4 MB (beats 92.7%)

class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int l = nums.size();
        if(l<3) return false;

        int min1 = INT_MAX;
        int min2 = INT_MAX;

        for(int n: nums){
            if(n<=min1)
                min1 = n;
            else if(n<=min2)
                min2 = n;
            else
                return true;
        }

        return false;

    }
};
