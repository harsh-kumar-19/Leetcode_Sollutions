class Solution {
private:
    int isPalindrome(string s, int l, int r){
        int cnt = 0;
        while(l >= 0 && r < s.size() && s[l] == s[r]){
            cnt++;
            l--;
            r++;
        }
        return cnt;
    }
public:
    int countSubstrings(string s) {
        int cnt = 0;
        for(int i = 0; i<s.size(); i++){
            cnt += isPalindrome(s,i,i);
            cnt += isPalindrome(s,i,i+1);
        }
        return cnt;
    }
};