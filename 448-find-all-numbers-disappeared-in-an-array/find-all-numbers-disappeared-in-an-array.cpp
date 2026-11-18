class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> res;
        unordered_set<int> st;
        for(int i : nums){
            st.insert(i);
        }
        for(int i = 1; i<=nums.size(); i++){
            if(st.find(i) != st.end()) continue;
            res.push_back(i);
        }
        return res;
    }
};