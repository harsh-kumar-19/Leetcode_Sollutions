class Solution {
public:
    vector<int> min_max_days(vector<int> &bloomDay){
        int mini = INT_MAX;
        int maxi = INT_MIN;
        for(int i = 0; i<bloomDay.size(); i++){
            if(maxi < bloomDay[i]){
                maxi = bloomDay[i];
            }else if(mini > bloomDay[i]){
                mini = bloomDay[i];
            }
        }
        return {mini, maxi};
    }
    bool possibleBouqets(vector<int> &bloomDay, int roses, int m, int k){
        int noOfBouqet = 0;
        int cntDays = 0;
        for(int i = 0; i<bloomDay.size(); i++){
            if(bloomDay[i] <= roses){
                cntDays++;
                if(cntDays == k){
                    noOfBouqet++;
                    cntDays = 0;
                }
            }else{
                noOfBouqet += cntDays/k;
                cntDays = 0;
            }
            noOfBouqet += cntDays/k;
            if(noOfBouqet >= m) return true;
        }
        return false;
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        if((long long)m * (long long)k > n) return -1;
        vector<int> days = min_max_days(bloomDay);
        int low = days[0];
        int high = days[1];
        int ans = -1;
        while(low <= high){
            int mid = (low + high) / 2;
            bool possible = possibleBouqets(bloomDay, mid, m, k);
            if(possible){
                ans = mid;
                high = mid - 1;

            }else{
                low = mid + 1;
            }
        }
        return ans;
    }
};