class Solution {
public:
    int maxLength(vector<int>& nums) {
        int res = 0;
        for(int i = 0; i<nums.size(); i++){
            int prd = nums[i], g = nums[i], l = nums[i];
            for(int j = i + 1; j < nums.size(); j++){
                prd *= nums[j];
                g = gcd(g,nums[j]);
                l = lcm(l,nums[j]);
                if(prd > 25200) break;
                if(l * g == prd)    res = max(res, j - i + 1);
            }
        }
        return res;
    }
};