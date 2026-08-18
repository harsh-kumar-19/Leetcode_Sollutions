class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int low = 0, high = 0;
        int result = 0;
        vector<int> hashArr(2,0);
        for(high = 0; high<n; high++){
             hashArr[nums[high]]++;
            int len = high - low + 1;
            int count1s = hashArr[1];
            int count0s = len - count1s;
            while(count0s > k){
                hashArr[nums[low]]--;
                low++;
                len = high - low + 1;
                count1s = hashArr[1];
                count0s = len - count1s;
            }
            len = high - low + 1;
            result = max(result, len);
        }
        return result;
    }
};