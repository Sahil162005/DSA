class Solution {
public:
    int compress(vector<char>& chars) {
        int n = chars.size();
        int l = 0;
        int i = 0;
        while(l<n){
            char curr = chars[l];
            chars[i] = curr;
            i++;
            int cnt = 1;
            while(l<n-1 &&chars[l]==chars[l+1]){
                cnt++;
                l++;
            }
            if(cnt>1){
                if(cnt>9){
                    string res = to_string(cnt);
                    int j = 0;
                    while(j<res.size()){
                        chars[i]=res[j];
                        i++;
                        j++;
                    }
                }
                else{
                chars[i]=cnt+'0';
                i++;
                }
            }
            l++;
        }
        return i;
    }
};