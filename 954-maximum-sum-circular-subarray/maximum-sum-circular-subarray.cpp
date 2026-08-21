class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int ans = nums[0];
        int maxSum = nums[0];
        int minSum = nums[0];
        int maxSumTillEnding = nums[0];
        int minSumTillEnding = nums[0];
        int sum =  0;
        for(int i = 0; i<n;i++){
            sum += nums[i];
        }
        for(int i = 1; i<n; i++){
            maxSumTillEnding = max(maxSumTillEnding + nums[i],nums[i]);
            maxSum = max(maxSum,maxSumTillEnding);

            minSumTillEnding = min(minSumTillEnding + nums[i], nums[i]);
            minSum = min(minSum,minSumTillEnding);
        }
            if(sum == minSum){
                ans = maxSum;
                return ans;
            }
            int maxSum2 = sum - minSum;
            ans = max(maxSum, maxSum2);
        
        return ans;
    }
};