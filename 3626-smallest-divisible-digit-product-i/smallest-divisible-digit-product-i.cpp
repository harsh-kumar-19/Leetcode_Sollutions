class Solution {
public:
    int checkDivisor(int n){
        int digitPrd = 1;
        while(n > 0){
            int lastDigit = n % 10;
            n /= 10;
            digitPrd *= lastDigit;
        }
        return digitPrd;
    }
    int smallestNumber(int n, int t) {
        while(checkDivisor(n) % t != 0){
            n++;
        }
        return n;
    }
};