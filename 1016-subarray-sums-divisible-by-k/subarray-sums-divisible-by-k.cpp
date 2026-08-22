class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n = nums.size();
        map<int,int> mpp;
        mpp[0] = 1;
        int res = 0;
        int preSum = 0;
        for(int i = 0; i<n; i++){
            preSum += nums[i];
            int rem = preSum % k;
            if(rem < 0){
                rem += k;
            }
            res += mpp[rem];
            mpp[rem]++;
        }
        return res;
    }
};