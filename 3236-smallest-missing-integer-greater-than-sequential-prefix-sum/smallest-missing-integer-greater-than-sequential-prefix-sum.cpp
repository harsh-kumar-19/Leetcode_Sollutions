class Solution {
public:
    int missingInteger(vector<int>& nums) {
        int seqSum = nums[0];
        int n = nums.size();
        unordered_set<int> st(nums.begin(),nums.end());
        for(int i = 1; i<n; i++){
            if(nums[i] == nums[i-1] + 1){
                seqSum += nums[i];
            }else{
                break;
            }
        }
        while(st.find(seqSum) != st.end()){
            seqSum++;
        }
        return seqSum;
    }
};