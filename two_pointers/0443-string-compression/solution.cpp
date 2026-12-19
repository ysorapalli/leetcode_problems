// 443. String Compression
// https://leetcode.com/problems/string-compression/
// Difficulty: Medium | Runtime: 0 ms (beats 100.0%) | Memory: 13.8 MB (beats 32.5%)

class Solution {
public:
    int compress(vector<char>& chars) {
        int left = 0;
        int right = 0;
        vector<char> s;

        int l = chars.size();
        while(right<l){
            while(right<l && chars[left] == chars[right]) right++;
            s.push_back(chars[left]);
            int len = right - left;
            if(len>1){
                string num = to_string(len);
                for (char c : num) s.push_back(c);
            }
            left = right;
        }
        chars = s;

        return chars.size();
    }
};
