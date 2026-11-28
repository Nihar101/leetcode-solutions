/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* ans=NULL;
    TreeNode* tar = NULL;
    void check(TreeNode* asd){
        if(!asd||ans)return;
        if(asd->val==tar->val)ans = asd;
        check(asd->right);
        check(asd->left);
        return;
    }
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        tar=target;
        check(cloned);
        return ans;
    }
};