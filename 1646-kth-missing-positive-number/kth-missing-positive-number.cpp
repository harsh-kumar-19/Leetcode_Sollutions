class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n = arr.size();
        int low = 0;
        int high = n - 1;
        while(low <= high){
            int mid = (low + high) / 2;
            int missingNum = arr[mid] - (mid + 1);
            if(missingNum < k){
                low = mid + 1;
            }else{
                high = mid - 1;
            }
        }
        return high + k + 1;
    }
};