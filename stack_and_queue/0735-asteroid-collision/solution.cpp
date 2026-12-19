// 735. Asteroid Collision
// https://leetcode.com/problems/asteroid-collision/
// Difficulty: Medium | Runtime: 2 ms (beats 36.3%) | Memory: 22.4 MB (beats 12.4%)

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> asters;
        int l = asteroids.size();
        bool ditch = false;

        for(int i=0; i<l; i++){
            int curr = asteroids[i];
            ditch = false;
            if(asters.empty()){
                asters.push(curr);
            }
            else{
                while(!asters.empty() && asters.top()>0 && curr<0){
                    if(asters.top() < -curr){
                        asters.pop();
                    }
                    else{
                        if(asters.top() == -curr)
                            asters.pop();
                        ditch=true;
                        break;
                    }
                    
                }
                if(!ditch)
                    asters.push(curr);
            }
        }

        vector<int> ans;
        int i = 0;
        while(!asters.empty()){
            ans.push_back(asters.top());
            asters.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};
