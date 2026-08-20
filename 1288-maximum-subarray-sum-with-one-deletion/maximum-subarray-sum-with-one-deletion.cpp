class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        int result = arr[0];
        int noDelete = arr[0];
        int oneDelete = arr[0];
        for(int i = 1; i<n; i++){
            int prevNoDelete = noDelete;
            int prevOneDelete = oneDelete;
            noDelete = max(noDelete + arr[i], arr[i]);
            oneDelete = max(prevOneDelete + arr[i], prevNoDelete);
            result = max(result, max(oneDelete,noDelete));
        }
        return result;
    }
};