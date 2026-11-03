class Solution {
public:
    int minMoves(vector<int>& nums) {
        int maxi = INT_MIN, move = 0;
        for(int i : nums){
            if(i > maxi){
                maxi = i;
            }
        }
        for(int x : nums){
            move += maxi - x;
        }
        return move;
    }
};