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
    int findDistance(TreeNode* root, int p, int q) {
        int ans = 0;
        helper(root, p, q, ans);
        return ans;
    }

    // returns -1 if found neither or already found both
    int helper(TreeNode* node, int p, int q, int& ans) {
        if (node == nullptr || ans > 0) {
            return -1;
        }

        int left = helper(node->left, p, q, ans);
        int right = helper(node->right, p, q, ans);

        int ret = std::max(left, right);
        if (node->val == p || node->val == q) {
            ret = 0;
            ans = 1 + std::max(left, right);
        } else if (left > -1 && right > -1) {
            ++ret;
            ans = left + right + 2;
        } else if (ret > -1) {
            ++ret;
        }
        return ret;
    }
};