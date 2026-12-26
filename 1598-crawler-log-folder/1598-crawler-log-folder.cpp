class Solution {
public:
    int minOperations(vector<string>& logs) {
        int n=logs.size();
        int cnt=0;
        for(int i=0;i<n;i++){
             string log=logs[i];
            if(log=="./")continue;
            else if(log=="../"){
                  if(cnt==0) continue;
                cnt--;
            }
            
            else{
                cnt++;
            }
    
        }
        
        return cnt;
    }
};