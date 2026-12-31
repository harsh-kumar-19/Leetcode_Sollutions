class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int> mp;
        for(int e = 0; e < edges.size(); e++){
            mp[edges[e][0]]++;
            mp[edges[e][1]]++;
        }
        for(auto it : mp){
            if(it.second == edges.size()) return it.first;
        }
        return -1;
    }
};