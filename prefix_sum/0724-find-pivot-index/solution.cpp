// 724. Find Pivot Index
// https://leetcode.com/problems/find-pivot-index/
// Difficulty: Easy | Runtime: 2 ms (beats 25.8%) | Memory: 36.9 MB (beats 13.1%)

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int l = nums.size();
        vector<int> lsums(l);
        vector<int> rsums(l);
        lsums[0] = 0;
        rsums[l-1] = 0;

        int minidx = l;

        for(int i=1; i<l; i++){
            lsums[i] = lsums[i-1] + nums[i-1];
            rsums[l-i-1] = rsums[l-i] + nums[l-i];
        }

        for(int i=0; i<l; i++){
            if (lsums[i] == rsums[i]){
                return i;
            }
        }

        return -1;


    }  
};
