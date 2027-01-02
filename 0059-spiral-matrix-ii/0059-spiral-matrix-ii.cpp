class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int rowstart = 0;
        int colstart = 0;
        int rowend = n-1;
        int colend = n-1;
        int num = 1;
        vector<vector<int>>mat(n,vector<int>(n));
        while(num<= n*n && rowstart<=rowend && colstart<=colend){
            for(int i = colstart;i<=colend;i++){
                mat[rowstart][i] = num;
                num++;
            }
            rowstart++;
            for(int i = rowstart ;i<=rowend;i++){
                mat[i][colend] = num;
                num++;
            }
            colend--;
            if(rowstart<=rowend){
                for(int i = colend;i>=colstart;i--){
                    mat[rowend][i] = num;
                    num++;
                }
            }
            rowend--;
            if(colstart<=colend){
                for(int i = rowend;i>=rowstart;i--){
                    mat[i][colstart] = num;
                    num++;
                }
            }
            colstart++;
        }
        return mat;
    }
};