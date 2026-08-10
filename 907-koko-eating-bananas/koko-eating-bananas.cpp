class Solution {
public:
    int maxPiles(vector<int> &piles){
        int n = piles.size();
        int maxi = INT_MIN;
        for(int i = 0; i<n; i++){
            if(piles[i] > maxi){
                maxi = piles[i];
            }
        }
        return maxi;
    }
    long long calculateSpeed(vector<int> &piles, int speed){
        long long totalHour = 0;
        int n = piles.size();
        for(int i = 0; i<n; i++){
            totalHour += ceil((double)piles[i]/(double)speed);
        }
        return totalHour;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int low = 1;
        int high = maxPiles(piles);
        if(n > h) return -1;
        while(low <= high){
            int mid = (low + high) / 2;
            long long totalTime = calculateSpeed(piles, mid);
            if(totalTime <= h){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};