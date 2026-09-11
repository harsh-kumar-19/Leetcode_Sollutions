class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n = nums.size();
        int cntDigits = 0;
        for(int i = 0; i<n; i++){
            int cnt = 0;
            while(nums[i] > 0){
                nums[i] /= 10;
                cnt++;
            }
            if(cnt % 2 == 0){
                cntDigits++;
            }
        }
        return cntDigits;
    }
};