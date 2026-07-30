class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        if(nums.empty()) return 0;
        int first = 0;
        int second = 1;
        while(second<n){
            if(nums[first]==nums[second]){
                second++;
                continue;
            }else{
                first++;
                nums[first]=nums[second];
                second++;
            }
        }
        return first + 1;

    }
};