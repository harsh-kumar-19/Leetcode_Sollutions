class Solution {
public:
    vector<int> calculate(vector<int> &weights, int w){
        int maxiWeight = INT_MIN;
        int sumOfWeights = 0;
        for(int i = 0; i<w; i++){
            sumOfWeights += weights[i];
            if(maxiWeight < weights[i]){
                maxiWeight = weights[i];
            }
        }
        return {maxiWeight,sumOfWeights};
    }
    int calculateDays(vector<int> &weights, int capacity, int w){
        int load = 0;
        int startingDay = 1;
        for(int i = 0; i<w; i++){
            load += weights[i];
            if(load > capacity){
                startingDay++;
                load = weights[i];
            }
        }
        return startingDay;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int w = weights.size();
        if(w < days) return -1;
        vector<int> max_sum = calculate(weights, w);
        int low = max_sum[0];
        int high = max_sum[1];
        while(low <= high){
            int mid = (low + high) / 2;
            int calculatedDays = calculateDays(weights,mid,w);
            if(calculatedDays <= days){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};