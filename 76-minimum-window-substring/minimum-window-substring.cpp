class Solution {
public:
    bool condition(int stringHave[], int stringNeed[]){
        for(int i = 0; i<256; i++){
            if(stringHave[i] < stringNeed[i]) return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        int low = 0, high = 0;
        int endPoint = INT_MAX;
        int startPoint = -1;
        int stringGot[256] = {0};
        int stringReq[256] = {0};
        if(n<m) return "";
        for(int i = 0; i<m; i++){
            stringReq[t[i]]++;
        }

        for(high = 0; high<n; high++){
            stringGot[s[high]]++;
            while(condition(stringGot,stringReq)){
                int len = high - low + 1;
                if(len < endPoint){
                    endPoint = len;
                    startPoint = low;
                }
                stringGot[s[low]]--;
                low++;
            }
        }
        if(endPoint == INT_MAX) return "";
        return s.substr(startPoint,endPoint);
    }
};