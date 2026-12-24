class Solution {
public:
    long long minimumSteps(string s) {
        int n = s.size();
        int idx = 0;
        long long cnt = 0;
        for(int i =0;i<n;i++){
            if(s[i]=='0'){
                cnt+=i-idx;
                idx++;
            }
        }
        return cnt;
    }
};