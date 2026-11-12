class Solution {
public:
    int subarraySum(vector<int>& nums) {
        int sum = 0;
        vector<int> prefixSum(nums.size());
        prefixSum[0] = nums[0];
        for(int i = 1; i<nums.size(); i++){
            prefixSum[i] = nums[i] + prefixSum[i-1]; 
        }
        for(int i = 0; i<nums.size(); i++){
            int start = max(0,i - nums[i]);
            sum += prefixSum[i];
            if(start - 1 >= 0) sum -= prefixSum[start-1];
        }
        return sum;
    }
};