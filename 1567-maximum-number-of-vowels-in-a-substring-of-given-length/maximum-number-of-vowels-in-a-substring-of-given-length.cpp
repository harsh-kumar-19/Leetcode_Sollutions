class Solution {
public:
    int maxVowels(string s, int k) {
        int l = s.size();
        int cnt = 0;
        int vowelCount = 0;
        for(int i = 0; i<k; i++){
            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u'){
                cnt++;
            }
        }
        vowelCount = max(cnt,vowelCount);
        int low = 0, high = k; 
        while(high < l){
            if(s[low] == 'a' || s[low] == 'e' || s[low] == 'i' || s[low] == 'o' || s[low] == 'u'){
                cnt--;
            }
            if(s[high] == 'a' || s[high] == 'e' || s[high] == 'i' || s[high] == 'o' || s[high] == 'u'){
                cnt++;
            }
            vowelCount = max(cnt,vowelCount);
            low++;
            high++;
        }
        return vowelCount;
    }
};