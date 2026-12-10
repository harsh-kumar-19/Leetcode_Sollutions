class Solution {
private:
    bool isPossible(vector<int> &dist, int speed, double hour){
        double hourSum = 0;
        for(int d = 0; d <dist.size(); d++){
            double i = (double)dist[d]/(double)speed;
            if(d != dist.size() - 1) hourSum += ceil(i);
            else hourSum += i;
            if(hourSum > hour) return false;
        }
        return true;   
    }
public:
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int low = 1, high = 1e7, ans = -1;
        while(low <= high){
            int mid = (low + high)/2;
            if(isPossible(dist,mid,hour)){
                ans = mid;
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return ans;
    }
};