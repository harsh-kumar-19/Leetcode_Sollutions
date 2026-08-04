class Solution {
public:
    int lowerBound(vector<int> &nums, int target){
        int n = nums.size();
        int ans = n;
        int low = 0;
        int high = n - 1;
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] >= target){
                ans = mid;
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
    int upperBound(vector<int> &nums, int target){
        int n = nums.size();
        int ans = n;
        int low = 0;
        int high = n - 1;
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] > target){
                ans = mid;
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int lB = lowerBound(nums,target);
        if(lB == n || nums[lB] != target) return {-1, -1};
        return {lB, upperBound(nums, target) - 1};
    }
};