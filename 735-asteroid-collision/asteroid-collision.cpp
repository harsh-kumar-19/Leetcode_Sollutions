class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        int n = asteroids.size();
        vector<int> res;
        stack<int> st;
        for(int i = 0; i<n; i++){
            while(!st.empty() && st.top() > 0 && asteroids[i] < 0 && st.top() < abs(asteroids[i])){
                st.pop();
            }
            if(!st.empty() && st.top() > 0 && asteroids[i] < 0){
                if(st.top() == abs(asteroids[i])){
                    st.pop();
                }
            }else{
                st.push(asteroids[i]);
            }
        }
        for(int i = st.size() - 1; i>= 0; i--){
            res.push_back(st.top());
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};