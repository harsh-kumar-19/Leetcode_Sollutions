class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int low = 0;
        int high = 0;
        int res  = 0;
        map<char,int> mpp;
        for(high = 0; high<n; high++){
            mpp[s[high]]++;
            int len = high - low + 1;
            while(mpp.size() < len){
                mpp[s[low]]--;
                if(mpp[s[low]] == 0){
                    mpp.erase(s[low]);
                }
                low++;
                len = high - low + 1;
            }
            res = max(len, res);
        }
        return res;

    }
};