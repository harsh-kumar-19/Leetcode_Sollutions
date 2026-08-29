class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n,0);
        int left = 0;
        int right = n - 1;
        int k = right;
        while(left < right){
            int squareLeft = nums[left] * nums[left];
            int squareRight = nums[right] * nums[right];
            if(squareLeft > squareRight){
                result[k] = squareLeft;
                k--;
                left++;
            }else{
                result[k] = squareRight;
                k--;
                right--;
            }
        }
        result[0] = nums[left] * nums[left];
        return result;
    }
};