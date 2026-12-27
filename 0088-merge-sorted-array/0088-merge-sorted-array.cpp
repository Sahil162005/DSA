class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int r = nums1.size()-1;
        int i = m-1;
        int j = n-1;
        while(i>=0 && j>=0){
            if(nums1[i]>=nums2[j]){
                nums1[r] = nums1[i];
                i--;
            }
            else{
                nums1[r] = nums2[j];
                j--;
            }
            r--;
        }
        if(i>=0){
            while(i>=0){
                nums1[r] = nums1[i];
                i--;
                r--;
            }
        }
        if(j>=0){
            while(j>=0){
                nums1[r] = nums2[j];
                j--;
                r--;
            }
        }
    }
};