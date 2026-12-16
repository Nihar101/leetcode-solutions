/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    int d = 0;
    int total = 0;
    vector<int> check(TreeNode* root) {
        if (!root)
            return {0};

        vector<int> a = check(root->left);
        vector<int> b = check(root->right);
        if (!root->left || !root->right) {
            for (int i = 0; i < a.size(); i++) {
                a[i]++;
            }
            for (int i = 0; i < b.size(); i++) {
                b[i]++;
            }
            if (root->left)
                return a;
            if (root->right)
                return b;
            return {1};
        }
        sort(a.begin(), a.end());
        sort(b.begin(), b.end());
        if (root->left && root->right) {
            int i = 0;
            int j = b.size() - 1;

            while (i < a.size() && j >= 0) {
                if (a[i] + b[j] <= d) {
                    total += j + 1;
                    cout << root->val << endl;
                    i++;
                } else
                    j--;
            }
        }
        for (int i = 0; i < a.size(); i++) {
            a[i]++;
        }
        for (int i = 0; i < b.size(); i++) {
            a.push_back(b[i] + 1);
        }
        return a;
    }
    int countPairs(TreeNode* root, int distance) {
        d = distance;
        check(root);
        return total;
    }
};