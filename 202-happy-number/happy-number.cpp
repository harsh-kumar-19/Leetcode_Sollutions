class Solution {
public:
    int fun(int n){
        int num = 0;
        while(n > 0){
            int last_Digit = n % 10;
            num += last_Digit * last_Digit;
            n /= 10;
        }
        return num;
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = n;
        while(fast != 1){
            slow = fun(slow);
            fast = fun(fast);
            fast = fun(fast);
            if(slow == fast && slow != 1){
                return false;
            }
        }
        fast = 1;
        return true;
    }
};