// 547. Number of Provinces
// https://leetcode.com/problems/number-of-provinces/
// Difficulty: Medium | Runtime: 6 ms (beats 9.8%) | Memory: 19.9 MB (beats 36.6%)

class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> visited(n);
        stack<int> stk;
        int provinces = 0;

        for(int i=0; i<n; i++){
            if(visited[i]==0){ 
                stk.push(i);
                provinces++;
            }

            while(!stk.empty()){
                int top = stk.top();
                visited[top] = 1;
                stk.pop();

                for(int i=0; i<n; i++){
                    if(isConnected[top][i]==1 && visited[i]==0)
                        stk.push(i);
                }
            }
        }

        return provinces;
    }
};
