class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int lmax = 0;
        int rmax = 0;
        int l = 0;
        int r = n-1;
        int cnt = 0;
        while(l<=r){
            if(lmax<=rmax){
                lmax= max(lmax,height[l]);
                cnt+= lmax - height[l];
                l++;
            }
            else{
                rmax = max(rmax,height[r]);
                cnt+=rmax - height[r];
                r--;
            }

        }
        return cnt;
    }
};