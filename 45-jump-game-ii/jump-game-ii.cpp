class Solution {
public:
    int jump(vector<int>& nums) {
        int minJump = 0, idx = 0;
        for(int i = 1; i < nums.size(); i++){
            nums[i] = max(nums[i] + i, nums[i - 1]);
        }
        while(idx < nums.size() - 1){
            minJump++;
            idx = nums[idx];
        }
        return minJump;
    }
};