class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int sum = 0, result = 0;
        for(int i = 0; i<gain.size(); i++){
            sum += gain[i];
            result = max(result,sum);
        }
        return result;
    }
};