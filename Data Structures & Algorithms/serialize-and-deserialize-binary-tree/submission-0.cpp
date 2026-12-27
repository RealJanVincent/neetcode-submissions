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

class Codec {
public:

    // Encodes a tree to a single string.
string serialize(TreeNode* root) {
    if (!root) {
        return "n";
    } else {
        return "{" + to_string(root->val) + "l" + serialize(root->left) + "r" + serialize(root->right) + "}";
    }
}

TreeNode* deserialize(string data) {
    return deserialize(data, 0).first;
}

// {123lnr{23lnrn}}

pair<TreeNode*, int> deserialize(string& data, int i) {
    //
    if (data[i] == 'n') {
        return {nullptr, i};
    } else {
        int r = i + 2;
        while (data[r] != 'l') {
            r++;
        }
        int val = stoi(data.substr(i + 1, r - i - 1));
        pair<TreeNode*, int> left = deserialize(data, r + 1);
        r = left.second + 2;
        pair<TreeNode*, int> right = deserialize(data, r);
        return {new TreeNode(val, left.first, right.first), right.second + 1};
    }
}
};
