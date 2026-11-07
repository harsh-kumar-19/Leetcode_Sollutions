class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum = 0, res = 0;
        for(int i=0 ; i<k; i++){
            sum += arr[i];
        }
        if(sum/k >= threshold){
                res++;
            }
        int low = 0, high = k;
        while(high<arr.size()){
            sum -= arr[low];
            sum += arr[high];
            if(sum/k >= threshold){
                res++;
            }
            low++;
            high++;
        }
        return res;
    }
};