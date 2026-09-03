class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int smallestOdd = INT_MAX;
        for(int n : nums1){
            if(n % 2 == 1){
                smallestOdd = min(n,smallestOdd);
            }
        }
        if(smallestOdd == INT_MAX) return true;
        for(int num : nums1){
            if(num % 2 == 0 && num <= smallestOdd) return false;
        }
        return true;
    }
};