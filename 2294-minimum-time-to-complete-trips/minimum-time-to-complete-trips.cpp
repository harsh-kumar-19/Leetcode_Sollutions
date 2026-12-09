class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long low = 1, high = 1e14;
        while(low <= high){
            long long mid = low + (high - low)/2, trips = 0;
            for(int i : time){
                trips += mid / i;
            }
            if(trips >= totalTrips) high = mid - 1;
            else low = mid + 1;
        }
        return low;
    }
};