class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        int l = 0;
        int r = n-1;
        int cnt = 0;
        sort(people.begin(),people.end());
        while(l<=r){
            if(l==r){
                cnt++;
                break;
            }
            if(people[l] + people[r] <= limit){
                l++;
                r--;
                cnt++;
            }
            else{
                r--;
                cnt++;
            }
        }
        return cnt;
        
    }
};