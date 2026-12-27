class Solution {
public:
    string addBinary(string a, string b) {
        string res = "";
        int i = a.size()-1;
        int j = b.size()-1;
        int carry = 0;
        // while(i>=0 || j>=0){
        //     int csum = 0;
        //     if(i>=0 && a[i]=='1'){
        //         csum++;
        //     }
        //     if(j>=0 && b[j] == '1'){
        //         csum++;
        //     }
        //     if(carry > 0){
        //         if(csum==2){
        //             res+='1';
        //             carry = 1;
        //         }
        //         else if(csum==1){
        //             res+='0';
        //             carry = 1;
        //         }
        //         else{
        //             res+='1';
        //             carry = 0;
        //         }
        //     }
        //     else if(carry == 0){
        //         if(csum > 1){
        //             res+='0';
        //             carry = 1;
        //         }
        //         else{
        //             res+=csum + '0';
        //             carry = 0;
        //         }
        //     }
        //     if(i>=0){
        //         i--;
        //     }
        //     if(j>=0){
        //         j--;
        //     }
        // }
        // if(carry > 0){
        //     res+='1';
        // }
        while(i>=0 || j>=0 || carry>0){
            int sum = carry;
            if(i>=0){
                sum+=a[i--] - '0';
            }
            if(j>=0){
                sum+=b[j--] - '0';
            }
            res+=(sum%2) + '0';
            carry = sum/2;
            
        }
        reverse(res.begin(),res.end());
        return res;
    }
};