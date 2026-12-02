class Solution {
public:
    int majorityElement(vector<int>& nums) {
        long long el;
        int cnt = 0;
        for(int i = 0; i<nums.size(); i++){
            if(cnt == 0){
                cnt = 1;
                el = nums[i];
            }else if(nums[i] == el){
                cnt++;
            }else{
                cnt--;
            }
        }
        int cnt0 = 0;
        for(int j = 0; j<nums.size(); j++){
            if(nums[j] == el) cnt0++;
        }
        if(cnt0>nums.size()/2) return el;
        return -1;
    }
};