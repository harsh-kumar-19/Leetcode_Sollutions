class Solution {
private:
    int fun(string s, int left , int right){
        while(left>=0 && right < s.size() && s[left] == s[right]){
            left--;
            right++;
        }
        return right - left - 1;
    }

public:
    string longestPalindrome(string s) {
        int n = s.size();
        string res = "";
        int left = 0, right = 0;
        for(int i = 0; i<n; i++){
            int odd = fun(s,i,i);
            int even = fun(s,i,i+1);
            int len = max(odd,even);

            if(len > (right - left)){
                left = i - (len - 1) / 2;
                right = i + len / 2;
            }
        }
        return s.substr(left,right - left + 1);
    }
};