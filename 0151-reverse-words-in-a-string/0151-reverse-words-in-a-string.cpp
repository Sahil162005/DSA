class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        // reverse(s.begin(),s.end());
        string res = "";
        string curr = "";
        // for(int i = 0;i<n;i++){
        //     if(s[i]!= ' '){
        //         curr+=s[i];
        //     }
        //     else{
        //         if(curr!=""){
        //             reverse(curr.begin(),curr.end());
        //             res+=curr;
        //             res+= " ";
        //         }
        //         curr = "";
        //     }
        // }
        // if(curr!=""){
        //  reverse(curr.begin(),curr.end());
        //  res+=curr;
        //  res+= " ";
        // }
        // res.pop_back();
        // return res;
        for(int i = n-1;i>=0;i--){
            if(s[i]!= ' '){
                curr+=s[i];
            }
            else{
                if(curr!=""){
                     reverse(curr.begin(),curr.end());
                    res+=curr;
                    res+= " ";
                }
                curr = "";
            }
        }
        if(curr!=""){
         reverse(curr.begin(),curr.end());
         res+=curr;
         res+= " ";
        }
        res.pop_back();
        return res;

    }
};