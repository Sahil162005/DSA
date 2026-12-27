class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0") return "0";
        int n = num1.size();
        string res = "";
        int m = num2.size()-1;
        int res_start = 0;
        int j = m;
        while(j>=0){
            int digit = num2[j]-'0';
            int i = n-1;
            int carry = 0;
            int r = 0;
            if(res_start>0){
                r = res.size() - res_start - 1; 
            }
            while(i>=0 || carry > 0){
                int digit1 = 0;
                if(i>=0){
                    digit1 = num1[i--]-'0';
                }
                int mul = (digit*digit1)+carry;
                if(res_start==0){
                    res+= (mul%10) + '0';
                    carry = mul/10;
                }
                else if(res_start >0){
                    if(r>=0){
                    int curr = res[r]-'0';
                    curr+= mul;
                    res[r] = (curr%10)+'0';
                    carry = curr/10; 
                    r--;
                    }
                    else{
                        res.insert(res.begin(),(mul%10)+'0');
                        carry= mul/10;
                    }
                }
                
            }
            if(res_start == 0){
                reverse(res.begin(),res.end());
            }
            res_start++;
            j--;
        }
        return res;
    }
};