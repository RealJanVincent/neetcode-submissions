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
    if (inorder.size() == 0) {
        return nullptr;
    } else {
        int rootVal = preorder[0];
        vector<int> leftIn;
        vector<int> rightIn;
        bool valFound = false;
        for (int i = 0; i < inorder.size(); i++) {
            if (inorder[i] == rootVal) {
                valFound = true;
            } else {
                if (valFound) {
                    rightIn.push_back(inorder[i]);
                } else {
                    leftIn.push_back(inorder[i]);
                }
            }
        }
        vector<int> leftPre(preorder.begin() + 1, preorder.begin() + 1 + leftIn.size());
        vector<int> rightPre(preorder.begin() + 1 + leftIn.size(), preorder.end());
        TreeNode* l = buildTree(leftPre, leftIn);
        TreeNode* r = buildTree(rightPre, rightIn);
        return new TreeNode(rootVal, l, r);
    }
}

};
