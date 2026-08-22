class Solution {
public:
    bool checkDivisibility(int n) {
        int org = n;
        int sumOfDigit = 0, prdOfDigit = 1;
        int totalSum = 0;
        while(n>0){
            int digit = n % 10;
            sumOfDigit += digit;
            prdOfDigit *= digit;
            n/=10;
        }
        totalSum = prdOfDigit + sumOfDigit; 
        if(org % totalSum == 0) return true;
        return false;       
    }
};