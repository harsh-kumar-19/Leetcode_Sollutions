class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()) return false;
        int hash[26] = {0};
        for(int i = 0; i<s.size(); i++){
            int index = s[i] - 'a';
            hash[index]++;
        }
        for(int i = 0; i<t.size(); i++){
            int index = t[i] - 'a';
            if(hash[index] == 0){
                return false;
            }else{
                hash[index]--;
            }
        }
        return true;
    }
};