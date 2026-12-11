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

    void traverse(TreeNode* root,vector<vector<int>>& nodes,int i ,int j){
        if(root == nullptr){
            return ;
        }

        nodes.push_back({root->val,i,j}) ;
        traverse(root->left,nodes,i+1,j-1);
        traverse(root->right,nodes,i+1,j+1) ;

    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        if(root->left == nullptr && root->right == nullptr){
            return {{root->val}} ;
        }

        vector<vector<int>> nodes ;
        vector<vector<int>> res ;
        traverse(root,nodes,0,0) ; 

        sort(nodes.begin(),nodes.end(),[](vector<int> a,vector<int> b){
                if(a[2] != b[2]){
                    return a[2] < b[2] ;
                }else if(a[1] != b[1]){
                    return a[1] < b[1] ;
                }else{
                    return a[0] < b[0] ;
                }

        }) ;
        
        int prev ;
        int n = nodes.size() ;
        res.push_back({nodes[0][0]}) ;
        prev = nodes[0][2] ; 
        int counter = 0 ;
        
        for(int i = 1 ; i < n ;i++){
            if(prev == nodes[i][2]){
                res[counter].push_back(nodes[i][0]) ;
            }else{
                res.push_back({nodes[i][0]}) ;
                prev = nodes[i][2] ;
                counter++ ;
            }
        }


        return res ;

        
    }
};
