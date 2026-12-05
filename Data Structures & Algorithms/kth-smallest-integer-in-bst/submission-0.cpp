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
    void kRec(TreeNode* root, int k, stack<int>& s) {
        if (s.size() != k) {
            if (root) {
                kRec(root->left, k, s);
                if (s.size() != k) {
                    s.push(root->val);
                }
                kRec(root->right, k, s);
            }
        }
    }
    int kthSmallest(TreeNode* root, int k) {
        stack<int> s;
        kRec(root, k, s);
        return s.top();
    }
};
