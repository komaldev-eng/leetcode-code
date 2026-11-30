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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }
        return solve(0,preorder.size()-1,preorder,0,inorder.size()-1,inorder,mp);
    }

    TreeNode* solve(int preStart,int preEnd,vector<int>&preorder ,int inStart,int inEnd,vector<int>&inorder,unordered_map<int,int>&mp){
        if(inStart>inEnd || preStart > preEnd){
            return nullptr;
        }
        TreeNode* root = new TreeNode(preorder[preStart]);
        int inIdx = mp[preorder[preStart]];
        int numsleft = inIdx - inStart;

        root->left = solve(preStart+1,preStart+numsleft,preorder,inStart,inIdx-1,inorder,mp);
        root->right = solve(preStart+numsleft+1,preEnd,preorder,inIdx+1,inEnd,inorder,mp);
        return root;
    }
};