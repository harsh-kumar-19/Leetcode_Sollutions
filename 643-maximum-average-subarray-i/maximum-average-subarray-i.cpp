class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double sum = 0;
        for(int i = 0; i<k; i++){
            sum += nums[i];
        }
        double maxiAvg = sum/(double)k;
        int low = 0, high = k;
        while(high<n){
            sum -= nums[low];
            sum += nums[high];
            maxiAvg = max(maxiAvg, sum/(double)k);
            low++;
            high++;
        }
        return maxiAvg;
    }
};