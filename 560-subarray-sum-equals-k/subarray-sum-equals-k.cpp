class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int,int> mpp;
        mpp[0] = 1;
        int prefixSum = 0, cnt = 0;
        for(int i = 0; i<nums.size(); i++){
            prefixSum += nums[i];
            int find = prefixSum - k;
            cnt += mpp[find];
            mpp[prefixSum]++;
        }
        return cnt;
    }
};