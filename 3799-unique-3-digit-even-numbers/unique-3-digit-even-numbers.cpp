class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        unordered_set<int> st;
        int d = digits.size();
        for(int h = 0; h<d; h++){
            if(digits[h] == 0) continue;
            for(int t = 0; t<d; t++){
                if(t == h) continue;
                for(int u = 0; u<d; u++){
                    if(u == h || u == t) continue; 
                    if(digits[u] % 2 != 0) continue;
                    int num = digits[h] * 100 + digits[t] * 10 + digits[u];
                    st.insert(num);
                }
            }
        }
        return st.size();
    }
};