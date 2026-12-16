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
    bool isEvenOddTree(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        int k=-1;
        while(q.size()){
            k++;
            int s= q.size();
            int prev=-1;
            cout<<s<<endl;
            while(s--){
                TreeNode* n = q.front();
                q.pop();
                if(k%2==0){
                    if((prev==-1||prev<n->val)&&n->val%2==1){
                        prev=n->val;
                    }
                    else return false;
                }
                else{
                    if((prev==-1||prev>n->val)&&n->val%2==0){
                        prev=n->val;
                    }
                    else return false;
                }
                if(n->left)q.push(n->left);
                if(n->right)q.push(n->right);
            }
        }
        return true;
    }
};