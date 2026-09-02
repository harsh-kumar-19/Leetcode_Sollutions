class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        for(int i : nums){
            if(mpp[i] >= 1) return true;
            mpp[i]++;
        }
        return false;
    }
};