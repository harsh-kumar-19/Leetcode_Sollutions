class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string prefix = strs[0];
        for(int i = 1; i<n; i++){
            while(!strs[i].starts_with(prefix)){
                prefix = prefix.substr(0, prefix.size() - 1);

                if(prefix.size() == 0){
                    return "";
                }
            }
        }
        return prefix;
    }
};