class Solution {
public:
 string check(string &s,int l,int r){
        while(l>=0 && r<s.size() && s[l]==s[r]){
            l--;
            r++;
        }
        return s.substr(l+1,r-l-1);
    }
    string longestPalindrome(string s){
        int n = s.size();
        string res = "";
        for(int i=0;i<n;i++){
            string oddcnt = check(s,i,i);
            string evencnt = "";
            if(i<n-1){
                evencnt=check(s,i,i+1);
            }
            if(oddcnt.size()>res.size()){
                res = oddcnt;
            }
            if(evencnt.size()>res.size()){
                res = evencnt;
            }
        }
        return res;
    }
};