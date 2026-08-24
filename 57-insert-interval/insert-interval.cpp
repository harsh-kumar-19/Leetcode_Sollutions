class Solution {
public:
    vector<vector<int>> mergedIntervals(vector<vector<int>> &interval){
        if(interval.empty()) return {};
        int start1 = interval[0][0];
        int end1 = interval[0][1];
        vector<vector<int>> result;
        for(int i = 1; i<interval.size(); i++){
            int start2 = interval[i][0];
            int end2 = interval[i][1];
            if(end1 >= start2){
                start1 = start1;
                end1 = max(end1,end2);
                continue;
            }else{
                result.push_back({start1,end1});
                start1 = start2;
                end1 = end2;
            }
        }
        result.push_back({start1,end1});
        return result;
    }
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n = intervals.size();        
        int insert = false;
        vector<vector<int>> mergedInterval;
        for(int i = 0; i<n; i++){
            int start = intervals[i][0];
            int end = intervals[i][1];
            if(insert == false && start >= newInterval[0]){
            mergedInterval.push_back(newInterval);
            insert = true;
            }
        mergedInterval.push_back(intervals[i]);
        }
        if(insert == false) mergedInterval.push_back(newInterval);
        return mergedIntervals(mergedInterval);
    }
};