class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int l = 0;
        int r = n-1;
        while(l<r){
            int res = numbers[l] + numbers[r];
            if(res<target){
                l++;
            }
            else if(res>target){
                r--;
            }
            else{
                return {l+1,r+1};
            }
        }
        return {-1,-1};


    }
};