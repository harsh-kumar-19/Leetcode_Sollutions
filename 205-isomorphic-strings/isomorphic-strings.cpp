class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char,int> st;
        unordered_map<char,int> tt;
        for(int i = 0; i<s.size(); i++){
            if(st.find(s[i]) == st.end() && tt.find(t[i]) == tt.end()){
                st[s[i]] = t[i];
                tt[t[i]] = s[i];
            }else if(st[s[i]] != t[i] || tt[t[i]] != s[i]) return false;
        }
        return true;
    }
};