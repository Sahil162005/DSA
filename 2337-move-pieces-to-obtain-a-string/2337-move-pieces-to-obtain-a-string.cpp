class Solution {
public:
    bool canChange(string start, string target) {
        int n = start.size();
        int i =0;
        int j = 0;
        while(i<n || j<n){
            while(start[i]=='_'){
                i++;
            }
            while(target[j]=='_'){
                j++;
            }
            if (i == n || j == n) {
                return i == n && j == n;
            }
            if(start[i]!=target[j]){
                return false;
            }
            else{
                if(start[i]=='L'){
                    if(i<j){
                        return false;
                    }
                }
                else{
                    if(i>j){
                        return false;
                    }
                }
                i++;
                j++;
            }

        }
        if(i!=n || j!=n){
            return false;
        }
        return true;
        
    }
};