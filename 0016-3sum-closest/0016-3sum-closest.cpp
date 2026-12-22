class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        int ans = -1;
        int mini = INT_MAX;
        for(int i = 0;i<n-2;i++){
            int l = i+1;
            int r = n-1;
            while(l<r){
                int sum = nums[i]+nums[l]+nums[r];
                int sub = abs(target - sum);
                if(sub<mini){
                    ans = sum;
                    mini = sub;
                }
                if(sum < target){
                    l++;
                }
                else if(sum > target){
                    r--;
                }
                else{
                    return sum;
                }
            }
        }
        return ans;
    }
};