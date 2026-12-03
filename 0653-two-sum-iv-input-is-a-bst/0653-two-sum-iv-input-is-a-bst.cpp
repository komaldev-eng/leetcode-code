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
    bool findTarget(TreeNode* root, int k) {
        inorder(root,ans);
        int n = ans.size();
        int j = n-1;
        int i = 0;
        while(i<j){
        if(ans[i]+ans[j] == k){
            return true;
        }
          else if(ans[i]+ans[j]<k){
            i++;
          }
          else {
            j--;
          }
        }
        return false;
    }
    void inorder(TreeNode* root,vector<int>&ans){
        if(root == nullptr){
            return;
        }
        inorder(root->left,ans);
        ans.push_back(root->val);
        inorder(root->right,ans);

    }
};