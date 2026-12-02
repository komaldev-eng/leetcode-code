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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
      
        return solve(preorder,0,preorder.size()-1);
      

    }
    TreeNode* solve(vector<int>&preorder,int start,int end){
        if(start>end) return nullptr;
        int idx = end+1;
        TreeNode* root = new TreeNode(preorder[start]);
        for(int i=start+1;i<=end;i++){
          if(preorder[i]>root->val){
            idx = i;
            break;
          }
        }
        root->left = solve(preorder,start+1,idx-1);
        root->right = solve(preorder,idx,end);
        return root;
    }

    
};