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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = inorder.size();
        if(n == 0) return nullptr;

        int i = n - 1;
        TreeNode* root = new TreeNode(postorder[i]);

        for(int j = 0 ; j < n ; j++){
            if(postorder[i] == inorder[j]){
                vector<int> leftpost(postorder.begin() , postorder.begin()+j);
                vector<int> leftin(inorder.begin() , inorder.begin()+j);

                vector<int> rightpost(postorder.begin()+j, postorder.end()-1);
                vector<int> rightin(inorder.begin()+j+1 , inorder.end());

                root->left = buildTree(leftin , leftpost);
                root->right = buildTree(rightin , rightpost);
                break;
            }
        }
        return root;
    }
};