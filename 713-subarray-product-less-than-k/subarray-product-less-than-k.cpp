class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int res = 0, prdOfSub = 1;
        int low = 0, high = 0;
        while(high < nums.size()){
            prdOfSub *= nums[high];
            while(prdOfSub >= k && low <= high){
                prdOfSub /= nums[low];
                low++;
            }
            res += high - low + 1;
            high++;
        }
        return res;
    }
};