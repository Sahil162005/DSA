class Solution {
public:
    int check(string s,int l,int r){
        int cnt = 0;
        while(l>=0 && r<s.size() && s[l]==s[r]){
            l--;
            r++;
            cnt++;
        }
        return cnt;
    }
    int countSubstrings(string s) {
        int cnt = 0;
        int n = s.size();
        for(int i=0;i<n;i++){
            cnt+=check(s,i,i);
            if(i<n-1){
                cnt+=check(s,i,i+1);
            }
        }
        return cnt;
    }
};