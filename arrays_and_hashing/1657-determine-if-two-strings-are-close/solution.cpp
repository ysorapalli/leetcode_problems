// 1657. Determine if Two Strings Are Close
// https://leetcode.com/problems/determine-if-two-strings-are-close/
// Difficulty: Medium | Runtime: 40 ms (beats 14.7%) | Memory: 23.6 MB (beats 37.9%)

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int l1 = word1.size();
        int l2 = word2.size();

        if(l1!=l2) return false;
        
        vector<int> w1(26,0);
        vector<int> w2(26,0);

        unordered_set<char> c1;
        unordered_set<char> c2;

        for(int i=0; i<l1; i++){
            w1[word1[i] - 'a']++;
            c1.insert(word1[i]);
        }
        for(int i=0; i<l2; i++){
            w2[word2[i] - 'a']++;
            c2.insert(word2[i]);
        }

        if(c1!=c2) return false;

        sort(w1.begin(), w1.end());
        sort(w2.begin(), w2.end());

        return w1==w2;


    }
};
