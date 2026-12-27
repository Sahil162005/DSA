class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        int n = num.size();
        int digit = k;
        int i = n-1;
        int carry = 0;
        while(i>=0 || digit>0 || carry>0){
            int sum = digit%10 + carry;
            carry = sum/10;
            if(i>=0){
                sum+=num[i];
                carry = sum/10;
                num[i] = sum%10;
                i--;
            }
            else{
                num.insert(num.begin(),sum%10);
            }
            digit/=10;
        }
        return num;
    }
};