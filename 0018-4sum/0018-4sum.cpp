class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n= nums.size();
        vector<vector<int>>arr;
        for(int i = 0;i<n-3;i++){
            if(i>0 && nums[i] == nums[i-1]){
                continue;
            }
            long long req = target- nums[i];
            for(int j = i+1;j<n-2;j++){
                if(j>i+1 && nums[j] == nums[j-1]){
                    continue;
                }
                int l = j+1;
                int r = n-1;
                long long res = req - nums[j];
                while(l<r){
                    int curr = nums[l]+nums[r];
                    if(curr>res){
                        r--;
                    }
                    else if(curr<res){
                        l++;
                    }
                    else{
                        vector<int>temp = {nums[i],nums[j],nums[l],nums[r]};
                        arr.push_back(temp);
                        l++;
                        r--;
                        while(l<r && nums[l] == nums[l-1]){
                            l++;
                        }
                        while(r>l && nums[r] == nums[r+1]){
                            r--;
                        }
                    }
                }
            }
        }
        return arr;
    }
};