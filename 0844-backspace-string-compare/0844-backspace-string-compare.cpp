class Solution {
public:
    bool backspaceCompare(string s, string t) {
        string res1 = "";
        string res2 = "";
        for(int i = 0;i<s.size();i++){
            if(s[i]!='#'){
                res1+=s[i];
            }
            else{
                if(res1.size()>0){
                res1.pop_back();
                }
            }
        }
        for(int i = 0;i<t.size();i++){
            if(t[i]!='#'){
                res2+=t[i];
            }
            else{
                if(res2.size()>0){
                res2.pop_back();
                }
            }
        }
        return res1==res2;

    }
};