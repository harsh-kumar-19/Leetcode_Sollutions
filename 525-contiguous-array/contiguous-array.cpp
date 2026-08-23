class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        int cntZeroS = 0, cntOneS = 0;
        int res = 0;
        map<int,int> mpp;
        for(int i = 0; i<n; i++){
            if(nums[i] == 0) cntZeroS++;
            else cntOneS++;
            int diff = cntZeroS - cntOneS;
            if(diff == 0){
                res = max(res,i+1);
                continue;
            } 
            if(mpp.find(diff) == mpp.end()){
                mpp[diff] = i;
            }
            else{
                int ind = mpp[diff];
                int len = i - ind;
                res = max(res,len);
            }
        }
        return res;
    }
};