class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        for(int i = 0; i < n; i++){
            s[i] = tolower(s[i]);  
        }
        int left = 0;
        int right = n - 1;
        
        while(left < right){
           if(!isalnum(s[left])){
            left++;
            continue;
           }else if(!isalnum(s[right])){
            right--;
            continue;
           }else if(s[left] != s[right]){
            return false;
           }else{
            left++;
            right--;
           }
        }
         return true;
    }
};