class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n = nums.size();
        int zeroIndex = INT_MIN;
        for(int i = 0; i<n; i++){
            if(nums[i] == 0){
                zeroIndex = i;
                break;
            }
        }
        if(zeroIndex == INT_MIN) return;
        for(int i = zeroIndex + 1; i<n; i++){
            if(nums[i] != 0){
                swap(nums[i], nums[zeroIndex]);
                zeroIndex++;
            }
        }
        return;
    }
};