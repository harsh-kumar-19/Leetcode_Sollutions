class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char i : s){
            if(!st.empty() && (abs(st.top() - i) == 1 || abs(st.top() - i) == 25)){
                st.pop();
                continue;
            }
            st.push(i);
        }
        string ans = "";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};