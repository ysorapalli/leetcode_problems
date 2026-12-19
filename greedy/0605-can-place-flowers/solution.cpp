// 605. Can Place Flowers
// https://leetcode.com/problems/can-place-flowers/
// Difficulty: Easy | Runtime: 0 ms (beats 100.0%) | Memory: 24 MB (beats 55.0%)

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int l = flowerbed.size();

        for(int i=0; i<l; i++){
            bool left = (i==0) || (flowerbed[i-1]==0);
            bool right = (i == l-1) || (flowerbed[i+1]==0);

            if(left && right && flowerbed[i]==0){
                flowerbed[i] = 1;
                n--;
            }
        }

        return n<=0;
        
    }
};
