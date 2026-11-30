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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int>mp;
        for(int i=0;i<inorder.size();i++){
            mp[inorder[i]] = i;
        }

        return solve(0,postorder.size()-1,postorder,0,inorder.size(),inorder,mp);

    }

    TreeNode* solve(int i ,int j,vector<int>&postorder,int k ,int l , vector<int>&inorder,unordered_map<int,int>&mp){
        if(i>j || k>l){
            return nullptr;
        }
        
        TreeNode* root = new TreeNode(postorder[j]);
        int inIdx = mp[postorder[j]];
        int numsleft = inIdx - k;

        root->left = solve(i,i+numsleft-1,postorder,k,inIdx-1,inorder,mp);
         root->right = solve(i+numsleft,j-1,postorder,inIdx+1,l,inorder,mp);

        return root;
    }
};