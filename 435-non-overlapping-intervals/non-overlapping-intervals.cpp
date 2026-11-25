class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int ans = 0;
        sort(intervals.begin(),intervals.end(), [](vector<int> a, vector<int> b){
            return a[1] < b[1];
        });
        int prevEnd = intervals[0][1];
        for(int i = 1; i<intervals.size(); i++){
            int start = intervals[i][0], end = intervals[i][1];
            if(start >= prevEnd) prevEnd = end;
            else ans++;
        }
       
        return ans;
    }
};