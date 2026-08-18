class Solution {
public:
    int find(vector<int> &hashArr){
        int maxCount = -1;
        for(int i = 0; i<hashArr.size(); i++){
            maxCount = max(maxCount, hashArr[i]);
        }
        return maxCount;
    }
    int characterReplacement(string s, int k) {
        int n = s.size();
        int low = 0, high = 0;
        int result = INT_MIN;
        vector<int> hashArr(256,0);
        for(high = 0; high<n; high++){
            hashArr[s[high]]++;
            int len = high - low + 1;
            int maxFreq = find(hashArr);
            int diff = len - maxFreq;
            while(diff>k){
                hashArr[s[low]]--;
                low++;
                len = high - low + 1;
                maxFreq = find(hashArr);
                diff = len - maxFreq;
            }
            len = high - low + 1;
            result = max(len, result);

        }
        return result;
    }
};