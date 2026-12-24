class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        // int idx = 1;
        // int cnt = 0;
        // for(int i = 1;i<n;i++){
        //     if(cnt == 0){
        //         if(nums[i]==nums[idx-1]){
        //             cnt++;
        //         }
        //         swap(nums[i],nums[idx]);
        //             idx++;
        //     }
        //     else{
        //         if(nums[i]!=nums[idx-1]){
        //             swap(nums[i],nums[idx]);
        //             idx++;
        //             cnt = 0;
        //         }
        //     }
        // }
        int idx = 0;
        for(int i=0;i<n;i++){
            if(idx<2 || nums[i]!=nums[idx-2]){
                nums[idx] = nums[i];
                idx++;
            }
        }
        return idx;
    }
};