class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        int n = nums.size();
        int j = 0;
        for(int i = 0; i<n; i++){
            while((i-j) > k){
                mpp[nums[j]]--;
                if(mpp[nums[j]] == 0){
                    mpp.erase(nums[j]);
                }
                j++;
            }
                if(mpp.find(nums[i]) != mpp.end()){
                    return true;
                }
            
            mpp[nums[i]]++;
        }
        return false;
    }
};