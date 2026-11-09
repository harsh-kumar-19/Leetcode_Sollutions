class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int low = 0;
        vector<int> res;
        deque<int> dq;
        for(int high = 0; high < nums.size(); high++){
            while(!dq.empty() && nums[dq.back()] <= nums[high]){
                dq.pop_back();
            }
            if(!dq.empty() && dq.front() <= high - k) dq.pop_front();
            dq.push_back(high);
            if(high >= k - 1){
                res.push_back(nums[dq.front()]);
            }
        }
        return res;
    }
};