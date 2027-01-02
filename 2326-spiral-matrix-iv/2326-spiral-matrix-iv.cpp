/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> spiralMatrix(int m, int n, ListNode* head) {
        ListNode *curr = head;
        int rowstart = 0;
        int rowend = m-1;
        int colstart = 0;
        int colend = n-1;
        vector<vector<int>>mat(m,vector<int>(n,-1));
        while(curr!=NULL && rowstart<=rowend && colstart<=colend){
            for(int i=colstart;i<=colend;i++){
                mat[rowstart][i] = curr->val;
                curr = curr->next;
                if(curr==NULL){
                    break;
                }
            }
            rowstart++;
             if(curr==NULL){
                    break;
                }
            for(int i = rowstart;i<=rowend;i++){
                mat[i][colend] = curr->val;
                curr = curr->next;
                if(curr==NULL){
                    break;
                }
            }
            if(curr==NULL){
                    break;
                }
            colend--;
            if(rowstart<=rowend){
                for(int i = colend;i>=colstart;i--){
                  mat[rowend][i] = curr->val;
                  curr = curr->next;
                if(curr==NULL){
                    break;
                }
                }
            }
            if(curr==NULL){
                    break;
                }
            rowend--;
            if(colstart<=colend){
                for(int i = rowend;i>=rowstart;i--){
                    mat[i][colstart] = curr->val;
                    curr = curr->next;
                    if(curr==NULL){
                    break;
                }
                }
            }
            colstart++;

        }
        return mat;
    }
};