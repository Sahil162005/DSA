class Solution {
public:
    // vector<int> sortedSquares(vector<int>& nums) {
    //     int n = nums.size();
    //     for(int i = 0;i<n;i++){
    //         nums[i] = nums[i]*nums[i];
    //     }
    //     sort(nums.begin(),nums.end());
    //     return nums;
    // }
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int>arr(n);
        int left = 0;
        int right = n-1;
        int pos = n-1;
        while(left<=right && pos >=0){
            if(abs(nums[left]) > abs(nums[right])){
                arr[pos] = nums[left]*nums[left];
                left++;
            }
            else{
                arr[pos] = nums[right]*nums[right];
                right--;
            }
            pos--;
        }
        return arr;
    }
   
   
};