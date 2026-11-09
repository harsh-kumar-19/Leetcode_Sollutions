class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int low = 0, high = 0;
        unordered_map<int,int> mp;
        long long sum = 0, res = 0;
        for(high = 0; high < nums.size(); high++){
            mp[nums[high]]++;
            sum += nums[high]; 
            while(high - low + 1 > k){
                mp[nums[low]]--;
                sum -= nums[low];
                if(mp[nums[low]] == 0){
                    mp.erase(nums[low]);
                }
                low++;
            }
            if(high - low + 1 >= k - 1 && mp.size() == k){
                res = max(res,sum);
            }
        }
        return res;
    }
};