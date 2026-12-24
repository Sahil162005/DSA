class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int>arr;
        // unordered_map<int,int>mpp;
        // for(int i = 0;i<nums1.size();i++){
        //     mpp[nums1[i]]++;
        // }
        // for(int i = 0;i<nums2.size();i++){
        //     if(mpp.find(nums2[i])!=mpp.end()){
        //         arr.push_back(nums2[i]);
        //         mpp.erase(nums2[i]);
        //     }
        // }
        sort(nums1.begin(),nums1.end());
        sort(nums2.begin(),nums2.end());
        int i = 0,j = 0;
        int n = nums1.size();
        int m = nums2.size();
        while(i<n && j<m){
            if(nums1[i]==nums2[j]){
                arr.push_back(nums1[i]);
            while(i<n-1 && nums1[i]==nums1[i+1]){
                i++;
            }
            while(j<m-1 && nums2[j]==nums2[j+1]){
                j++;
            }
            i++;
            j++;
            }
            else{
                if(nums1[i]>nums2[j]){
                    while(j<m-1 &&nums2[j]==nums2[j+1]){
                        j++;
                    }
                    j++;
                }
                else{
                    while(i<n-1 && nums1[i]==nums1[i+1]){
                        i++;
                    }
                    i++;
                }
            }
        }

        return arr;
    }
};