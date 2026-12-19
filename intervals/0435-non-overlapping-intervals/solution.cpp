// 435. Non-overlapping Intervals
// https://leetcode.com/problems/non-overlapping-intervals/
// Difficulty: Medium | Runtime: 47 ms (beats 50.5%) | Memory: 94 MB (beats 55.8%)

class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
        [](const vector<int>& a, const vector<int>& b){return a[1]<b[1];});

        int prev = 0;
        int count = 1;
        int l = intervals.size();

        for(int i=1; i<l; i++){
            if(intervals[i][0]>=intervals[prev][1]){
                prev = i;
                count++;
            }
        }

        return l-count;
    }
};
