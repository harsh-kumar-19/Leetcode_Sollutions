class Solution {
public:
    bool isPalindrome(int x) {
        int org = x;
        long long dup = 0;
        if(x < 0) return false;
        while(x>0){
            int lastDigit = x % 10;
            dup = (dup*10) + lastDigit;
            x/=10;
        }
        if(org == dup)    return true;
        else    return false;
    }
};