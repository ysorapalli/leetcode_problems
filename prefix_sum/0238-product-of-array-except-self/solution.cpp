// 238. Product of Array Except Self
// https://leetcode.com/problems/product-of-array-except-self/
// Difficulty: Medium | Runtime: 2 ms (beats 61.1%) | Memory: 42.3 MB (beats 12.5%)

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int l = nums.size();
        vector<int> left(l), right(l), answer(l);
        left[0] = 1;
        right[l-1] = 1;
        for(int i=1; i<l; i++){
            left[i] = left[i-1] * nums[i-1];
            right[l-i-1] = right[l-i] * nums[l-i];
        }
        for(int i=0; i<l; i++){
            answer[i] = left[i] * right[i];
        }

        return answer;
    }
};
