class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int idx = 1;
        int prev = nums[0];
        for(int i = 1;i<n;i++){
            if(nums[i]>prev){
                swap(nums[idx],nums[i]);
                prev= nums[idx];
                idx++;
            }
        }
        return idx;
    }
};