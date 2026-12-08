class Solution {
vector<int> calculateMaxiSum(vector<int> &nums){
    int maxi = nums[0], sum = 0;
    for(int i : nums){
        if(i > maxi) maxi = i;
        sum += i;
    }
    return {maxi,sum};
}
bool canPartition(vector<int> &nums, int maxiSum, int partitions){
    int partition = 1, curSum = 0;
    for(int i : nums){
        if(i > maxiSum) return false;
        if(i + curSum <= maxiSum){
            curSum += i;
        }else{
            partition++;
            curSum = i;
            if(partition > partitions) return false;
        }
    }
    return partition <= partitions;
}
public:
    int splitArray(vector<int>& nums, int k) {
        vector<int> calculateReuslt = calculateMaxiSum(nums);
        int low = calculateReuslt[0] - 1, high = calculateReuslt[1];
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canPartition(nums,mid,k)) high = mid - 1;
            else low = mid + 1;
        }
        return low;
    }
};