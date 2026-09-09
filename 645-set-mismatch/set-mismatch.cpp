class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int miss = 0, dup = 0;
        vector<int> hash(n+1,0);
        for(int i = 0; i<n; i++){
            hash[nums[i]]++;
        }
        for(int it = 1; it<=n; it++){
            if(hash[it] == 2){
                dup = it;
            }
            if(hash[it] == 0) miss = it;
        }
        return {dup,miss};

    }
};