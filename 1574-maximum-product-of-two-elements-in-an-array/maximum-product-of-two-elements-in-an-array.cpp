class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int first = INT_MIN;
        int second = INT_MIN;
        int  min1 = INT_MAX;
        int min2 = INT_MAX;
        for(int i = 0; i<n; i++){
            if(nums[i]>first){
                second = first;
                first = nums[i];
            }else if(nums[i]>second){
                second = nums[i];
            }
            if(nums[i]<min1){
                min2 = min1;
                min1 = nums[i];
            }else if(nums[i]<min2){
                min2 = nums[i];
            }
        }
        return max((first-1)*(second-1), ((min1-1)*(min2-1)));
    }
};