class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        int n = nums.size();
        map<int,int> mpp;
        for(int i = 0; i<n; i++){
                mpp[nums[i]]++;
    
        }
        int i = 1;
        while(true){
            int num = i * k;
            if(mpp.find(num) == mpp.end()) return num;
            i++;
        }
        return -1;
    }
};