class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int l = 0;
        int r = n-1;
        long long maxi = 0;
        while(l<r){
            long long curr = min(height[l],height[r])*(r-l);
            maxi = max(maxi,curr);
            if(height[l] < height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return maxi;
    }
};