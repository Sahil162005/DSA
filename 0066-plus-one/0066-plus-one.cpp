class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int i = n-1;
        // vector<int>arr;
        // int i = n-1;
        // int carry = 1;
        // while(i>=0 || carry>0){
        //    int sum = carry;
        //    if(i>=0){
        //     sum+=digits[i--];
        //    }
        //     arr.push_back(sum%10);
        //     carry = sum/10;
        // }
        // reverse(arr.begin(),arr.end());
        // return arr;
        while(i>=0){
            if(digits[i]<9){
                digits[i]++;
                return digits;
            }
            digits[i]=0;
            i--;
        }
        digits.insert(digits.begin(),1);
        return digits;
    }
};