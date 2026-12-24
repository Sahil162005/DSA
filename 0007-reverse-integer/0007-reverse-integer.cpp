class Solution {
public:
    int reverse(int x) {
        if (x == INT_MIN) return 0;
        int sign = 1;
        int num = x;
        if(x<0){
            sign = -1;
            num = num*-1;

        }
        int res = 0;
        while(num>0){
            int digit = num%10;
            if(res>INT_MAX/10 || (res == INT_MAX/10 && digit >7)){
                return 0;
            }
            res = res*10 + digit;
            num = num/10;
        }
        return res*sign;
    }
};