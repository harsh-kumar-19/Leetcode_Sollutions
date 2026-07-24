class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    map<int,int> mpp;
    for(int i = 0; i<n; i++){
        int first = nums[i];
        int second = target - nums[i];
        if(mpp.find(second) != mpp.end()){
            return {mpp[second], i};
        }
        mpp[first] = i;
    }
    return {-1,-1};
    }
};