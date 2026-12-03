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
    vector<int>ans;

    void recoverTree(TreeNode* root) {
        inorder(root,ans);
       sort(ans.begin(),ans.end());

       reordering(root,ans);

    }
    int idx = -1;

    void reordering(TreeNode* root,vector<int>&ans){
          if(root==nullptr) return;

          reordering(root->left,ans);
          idx++;
          if(root->val != ans[idx]){
            root->val = ans[idx];
          }
          reordering(root->right,ans);
    }
    void inorder(TreeNode* root,vector<int>&ans){
        if(root == nullptr){
            return;
        }

        inorder(root->left , ans);
        ans.push_back(root->val);
        inorder(root->right,ans);
    }
};