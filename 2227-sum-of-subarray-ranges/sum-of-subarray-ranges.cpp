class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        for(int i = 0; i<nums.size(); i++){
            int maxi = nums[i], mini = nums[i];
            for(int j = i + 1; j<nums.size(); j++){
                maxi = max(maxi, nums[j]);
                mini = min(mini, nums[j]);
                res = res + (maxi - mini);
            }
        }
        return res;
    }
};