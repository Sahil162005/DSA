class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();
        int rowstart = 0;
        int rowend = m-1;
        int colstart = 0;
        int colend = n-1;
        vector<int>arr;
        while(rowstart<=rowend && colstart<=colend){
            // left
            for(int i =colstart;i<=colend;i++ ){
                arr.push_back(matrix[rowstart][i]);
            }
            rowstart++;
            //down
            for(int i = rowstart;i<=rowend;i++){
                arr.push_back(matrix[i][colend]);
            }
            colend--;
            //right
            if(rowstart<=rowend){
            for(int i = colend;i>=colstart;i--){
                arr.push_back(matrix[rowend][i]);
            }
            rowend--;
            }
            //up
            if(colstart<=colend){
            for(int i =rowend;i>=rowstart;i--){
                arr.push_back(matrix[i][colstart]);
            }
            colstart++;
            }
        }
        return arr;
    }
};