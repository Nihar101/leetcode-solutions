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
    int count=0;
    void check(TreeNode* root,int maxi){
        if(!root) return ;
        if(maxi<=root->val)count++;
        check(root->left,max(maxi,root->val));
        check(root->right,max(maxi,root->val));
        return;
    }
    int goodNodes(TreeNode* root) {
        check(root,root->val);
        return count;
    }
};