class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int maxSum = nums[0];
        int minSum = nums[0];
        int maxSumAtEnding = nums[0];
        int minSumAtEnding = nums[0];
        int currSum = nums[0];
        for(int i = 1; i<n; i++){
            maxSumAtEnding = max(maxSumAtEnding + nums[i], nums[i]);
            maxSum = max(maxSumAtEnding,maxSum);

            minSumAtEnding = min(minSumAtEnding + nums[i], nums[i]);
            minSum = min(minSum,minSumAtEnding);
        }
        return max(abs(maxSum),abs(minSum));
    }
};