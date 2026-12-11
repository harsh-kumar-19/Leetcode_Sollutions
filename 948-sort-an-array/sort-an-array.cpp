class Solution {
private: 
    vector<int> mergeTwoSortedArray(vector<int> &left, vector<int> &right){
        int i = 0, j = 0, k = 0;
        vector<int> mergedArray(left.size() + right.size());

        while (i < left.size() && j < right.size()) {
            if (left[i] < right[j])
                mergedArray[k++] = left[i++];
            else
                mergedArray[k++] = right[j++];
        }

        while (i < left.size())
            mergedArray[k++] = left[i++];

        while (j < right.size())
            mergedArray[k++] = right[j++];

        return mergedArray;
    }
    vector<int> mergeSort(vector<int> &nums, int start, int end){
        int mid = start + (end - start)/2;
        if(start == end) return {nums[start]};
        vector<int> left = mergeSort(nums,start,mid);
        vector<int> right = mergeSort(nums,mid+1,end);
        return mergeTwoSortedArray(left,right);
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        return mergeSort(nums, 0, nums.size() - 1);
    }
};