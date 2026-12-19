// 11. Container With Most Water
// https://leetcode.com/problems/container-with-most-water/
// Difficulty: Medium | Runtime: 2 ms (beats 40.5%) | Memory: 62.8 MB (beats 73.2%)

class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = height.size();
        int left = 0;
        int right = l-1;

        int maxarea = 0;
        while(left<=right){
            maxarea = max(maxarea, (right-left) * min(height[left], height[right]) );

            if(height[left]<height[right])
                left++;
            else 
                right--;
        }

        return maxarea;
    }
};
