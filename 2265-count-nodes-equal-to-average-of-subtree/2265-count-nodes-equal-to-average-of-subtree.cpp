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
    vector<float> avg(TreeNode* root){
        if(!root)return {0,0};
        vector<float> a = avg(root->left);
        vector<float> b = avg(root->right);
        float avgt = (root->val+(a[1]*a[0])+(b[1]*b[0]))/(a[1]+b[1]+1);
        if(a[1]+b[1]>0&&root->val==(int)avgt)count++;
        if(!root->left&&!root->right)count++;
        
        float n = a[1]+b[1]+1;
        return {avgt,n};
    }
    int averageOfSubtree(TreeNode* root) {
        avg(root);
        return count;
    }
};