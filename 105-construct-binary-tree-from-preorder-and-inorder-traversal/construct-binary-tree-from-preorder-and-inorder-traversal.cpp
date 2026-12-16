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
        int n = preorder.size();
        if(n == 0) return nullptr;
        
        int i = 0;
        TreeNode* root = new TreeNode(preorder[i]);

        for(int j = 0 ; j < n ; j++){
            if(preorder[i] == inorder[j]){
                vector<int> leftpre(preorder.begin()+1 , preorder.begin()+j+1);
                vector<int> leftin(inorder.begin() , inorder.begin()+j);

                vector<int> rightpre(preorder.begin()+j+1, preorder.end());
                vector<int> rightin(inorder.begin()+j+1 , inorder.end());

                root->left = buildTree(leftpre , leftin);
                root->right = buildTree(rightpre , rightin);
                break;
            }
        }
        return root;
    }
};