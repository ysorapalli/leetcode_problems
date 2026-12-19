// 1926. Nearest Exit from Entrance in Maze
// https://leetcode.com/problems/nearest-exit-from-entrance-in-maze/
// Difficulty: Medium | Runtime: 18 ms (beats 26.7%) | Memory: 40.6 MB (beats 21.8%)

class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {
        int mins = 0;
        int minmins = INT_MAX;
        int m = maze.size();
        int n = maze[0].size();
        vector<pair<int,int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        vector<vector<int>> visited(m, vector<int>(n,0));

        queue<pair<int,int>> q;
        q.push({entrance[0],entrance[1]});
        visited[entrance[0]][entrance[1]] = 1;

        while(!q.empty()){
            int len = q.size();
            for(int i=0; i<len; i++){
                auto pos = q.front();
                int x = pos.first;
                int y = pos.second;
                visited[x][y]=1;
                if((x==0 || y==0 || x==m-1 || y==n-1) &&               
                   !(x==entrance[0] && y==entrance[1])) 
                    minmins = min(mins, minmins);

                
                for(auto d: dirs){
                    int nx = x+d.first, ny = y+d.second;
                    if(nx>=0 && nx<m && ny>=0 && ny<n &&
                       maze[nx][ny] == '.' && visited[nx][ny] == 0) {
                        visited[nx][ny] = 1;
                        q.push({nx,ny});
                    }
                }
                q.pop();
            }
            mins++;
        }
        return minmins == INT_MAX? -1:minmins;
    }
};
