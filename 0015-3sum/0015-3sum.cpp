class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>arr;
        sort(nums.begin(),nums.end());
        for(int i = 0;i<n-2;i++){
            int l = i+1;
            int r = n-1;
            int target = -nums[i];
            while(l<r){
                if(nums[l] + nums[r] < target){
                    l++;
                }
                else if(nums[l] + nums[r] > target){
                    r--;
                }
                else{
                  vector<int>temp = {nums[i],nums[l],nums[r]};
                  if(arr.empty()){
                    arr.push_back(temp);
                  }
                  if(!arr.empty() && temp!=arr.back()){
                    arr.push_back(temp);
                  }
                  
                    l++;
                    r--;
                }
            }
            while(nums[i]==nums[i+1] && i < n-2){
                i++;
            }
        }
        return arr;
    }
};