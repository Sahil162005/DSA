class Solution {
public:
    string removeStars(string s) {
        // string res = "";
        // int n = s.size();
        // int i = n-1;
        // int cnt = 0;
        // while(i>=0){
        //     while(i>=0){
        //     if(s[i]=='*'){
        //         cnt++;
        //         i--;
        //     }
        //     else if(cnt>0){
        //         cnt--;
        //         i--;
        //     }
        //     else{
        //         break;
        //     }
        //     }
        //     if(i>=0){
        //     res+=s[i];
        //     i--;
        //     }
        // }
        // reverse(res.begin(),res.end());
        // return res;
        string res = "";
        int n = s.size();
        for(int i = 0;i<n;i++){
            if(s[i]!='*'){
                res+=s[i];
            }
            else if(s[i]=='*' && !res.empty()){
                res.pop_back();
            }
        }
        return res;
    }
};