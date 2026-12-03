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
class BSTIterator {
public:
     vector<int>ans;
     int idx = 0;
    BSTIterator(TreeNode* root) {
       
        inorder(root,ans);
    }
    
    int next() {
        
      return ans[idx++];
    }
    
    bool hasNext() {
        if(idx <ans.size()){
            return true;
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

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */