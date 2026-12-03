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
class Solution
{
public:
    void count(TreeNode *root, int temp, int &ans)
    {
        if (root == NULL)
            return;

        ans = max(ans, temp);

        count(root->left, temp + 1, ans);
        count(root->right, temp + 1, ans);
    }

    int maxDepth(TreeNode *root)
    {
        int ans = 0;
        count(root, 1, ans);

        return ans;
    }
};