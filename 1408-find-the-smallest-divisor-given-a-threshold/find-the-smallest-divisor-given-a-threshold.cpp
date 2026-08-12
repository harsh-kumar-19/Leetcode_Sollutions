class Solution {
public:
    int maxi(vector<int>& nums, int n){
        int maxiNum = INT_MIN;
        for(int i = 0; i<n; i++){
            if(maxiNum < nums[i]){
                maxiNum = nums[i];
            }
        }
        return maxiNum;
    }
    int sumOfDivisor(vector<int>& nums, int divider, int n){
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum += ceil((double)nums[i]/(double)divider);
        }
        return sum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int low = 1;
        int high = maxi(nums, n);
        if(n > threshold) return -1;
        while(low <= high){
            int mid = (low + high)/2;
            int calculatedThreshold = sumOfDivisor(nums,mid,n);
            if(calculatedThreshold <= threshold){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};