class Solution {
public:
    int lengthOfLastWord(string s) {
        int cnt = 0;
        bool flag = 0;
        for(int i = s.size() - 1; i>=0; i--){
            if(s[i] != ' '){
                flag = 1;
                cnt++;
            }else if(flag) break;
        }
        return cnt;
    }
};