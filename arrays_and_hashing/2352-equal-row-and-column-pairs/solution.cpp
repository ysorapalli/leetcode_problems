// 2352. Equal Row and Column Pairs
// https://leetcode.com/problems/equal-row-and-column-pairs/
// Difficulty: Medium | Runtime: 11 ms (beats 84.9%) | Memory: 31.1 MB (beats 70.4%)

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
    
        int maxpairs = 0;
        int row = 0;
        int col = 0;
        int l = grid.size();

        map<vector<int>, int> rows;
        for(int i=0; i<l; i++){
            rows[grid[i]]++;
        }

        for(int i=0; i<l; i++){
            vector<int> c(l);
            for(int j=0; j<l; j++){
               c[j] = grid[j][i];
            }
            auto it = rows.find(c);
            if(it!=rows.end()) maxpairs+=it->second;
        }

        return maxpairs;
        
    }
};
