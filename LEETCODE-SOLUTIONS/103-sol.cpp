/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        if(root == NULL){
            return {} ;
        }
        queue<TreeNode*> q;
        q.push(root) ;
        vector<vector<int>> ans ;
        int counter = 0 ;

        while(!q.empty()){
            int size = q.size() ;
            vector<int> currlvl ;
            for(int i = 0; i < size ;i++){
                TreeNode* currnode = q.front();
                q.pop();
                currlvl.push_back(currnode->val) ;
                if(currnode->left != NULL){
                    q.push(currnode->left) ;
                }

                if(currnode->right != NULL){
                    q.push(currnode->right) ;
                }
            }
            if(counter%2 != 0){
                std::reverse(currlvl.begin(),currlvl.end()) ;
                ans.push_back(currlvl) ;
            }else{
                ans.push_back(currlvl) ;
            }

            counter++ ;
        }

        return ans ;

    }
};
