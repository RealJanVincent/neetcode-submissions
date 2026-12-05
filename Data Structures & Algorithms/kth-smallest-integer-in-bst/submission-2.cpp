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
    void kRec(TreeNode* root, int k, int ar[]) {
        if (ar[0] != k) {
            if (root) {
                kRec(root->left, k, ar);
                if (ar[0] != k) {
                    ar[0]++;
                    ar[1] = root->val;
                }
                kRec(root->right, k, ar);
            }
        }
    }
    int kthSmallest(TreeNode* root, int k) {
        int ar[] = {0, 0};
        kRec(root, k, ar);
        return ar[1];
    }
};
