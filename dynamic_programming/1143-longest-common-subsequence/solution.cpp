// 1143. Longest Common Subsequence
// https://leetcode.com/problems/longest-common-subsequence/
// Difficulty: Medium | Runtime: 67 ms (beats 9.1%) | Memory: 33.3 MB (beats 6.8%)

class Solution {
public:
    vector<vector<int>> memo;
    int rec(int len1, int len2, string& text1, string& text2){
        if(len1>=text1.size() || len2>=text2.size()) return 0;
        if(memo[len1][len2]!=-1) return memo[len1][len2];

        if(text1[len1] == text2[len2])
            return memo[len1][len2] = 1 + rec(len1+1, len2+1, text1, text2);
        
        int m1 = rec(len1+1, len2, text1, text2);
        int m2 = rec(len1, len2+1, text1, text2);
        return memo[len1][len2] = max(m1,m2);
    }
    int longestCommonSubsequence(string text1, string text2) {
        int len1 = text1.size();
        int len2 = text2.size();

        memo.assign(len1, vector<int>(len2, -1));
        return rec(0,0,text1,text2);

    }
};
