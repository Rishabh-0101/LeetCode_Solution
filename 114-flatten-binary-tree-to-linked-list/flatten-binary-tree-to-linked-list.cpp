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
    vector<int> ans;
    void preorder(TreeNode* root){
        if(root != NULL){
            ans.push_back(root->val);
            preorder(root->left);
            preorder(root->right);
        }
    }
    int i = 0;

    void flatten(TreeNode* root) {
        if(root == NULL) return;
        preorder(root);
        TreeNode* parent = root;
        while(i < ans.size()-1){
            if(parent != NULL){
                parent->left = nullptr;
                parent->right = new TreeNode(ans[i+1]);
                i++;
                parent = parent->right;
            }
        }
        
    }
};