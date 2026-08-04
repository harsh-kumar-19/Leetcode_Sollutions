class Solution {
public:
    int reverse(int x) {
        int org = x;
        long long revStore = 0;
        while(x!=0){
            int lastDigit = x % 10;
            revStore = (revStore * 10) + lastDigit;
            x/=10;
        }
        if(revStore > INT_MAX || revStore < INT_MIN)
        return 0;
        return (int)revStore;
    }
};