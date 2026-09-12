class Solution {
public:
    void reverseString(vector<char>& s) {
        int l = s.size();
        int left = 0;
        int right = l - 1;
        while(left<right){
            swap(s[left],s[right]);
            left++;
            right--;
        }
        return;
    }
};