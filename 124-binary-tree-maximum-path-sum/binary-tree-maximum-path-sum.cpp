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
    int maxSum = INT_MIN;
    TreeNode* start = NULL;
    int maxPathSum(TreeNode* root) {
        if(start == NULL) start = root;
        if(root == NULL) return 0;

        int l = max(0 , maxPathSum(root->left));
        int r = max(0 , maxPathSum(root->right));

        int sum = root->val + l + r;
        maxSum = max(maxSum , sum);
        if(root == start) return maxSum;
        return root->val + max(l, r);
    }
};