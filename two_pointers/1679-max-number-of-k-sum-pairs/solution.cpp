// 1679. Max Number of K-Sum Pairs
// https://leetcode.com/problems/max-number-of-k-sum-pairs/
// Difficulty: Medium | Runtime: 101 ms (beats 43.7%) | Memory: 61.8 MB (beats 69.6%)

class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int l = nums.size();

        int left = 0;
        int right = l-1;

        int max = 0;

        while(left<right){
            int sum = nums[left]+nums[right];
            if(sum == k){
                max++;
                left++;
                right--;
            }
            else if(sum < k) left++;
            else right--;
        }

        return max;
    }
};
