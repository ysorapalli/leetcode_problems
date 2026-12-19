// 416. Partition Equal Subset Sum
// https://leetcode.com/problems/partition-equal-subset-sum/
// Difficulty: Medium | Runtime: 127 ms (beats 60.1%) | Memory: 17.5 MB (beats 56.1%)

class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();

        int sum =0;
        for(int i=0; i<n; i++){
            sum+=nums[i];
        }
        if(sum%2) return false;

        int k = sum/2;


        vector<vector<bool>> dp(n+1,vector<bool>(k+1,false));
        dp[0][0] = true;

        for(int i=1; i<=n; i++){
            for(int j=0; j<=k; j++){
                if(j-nums[i-1] >= 0)
                    dp[i][j] = dp[i-1][j-nums[i-1]] || dp[i-1][j];
                else
                    dp[i][j] = dp[i-1][j];
            }
        }
        
        return dp[n][k];
    }
};
