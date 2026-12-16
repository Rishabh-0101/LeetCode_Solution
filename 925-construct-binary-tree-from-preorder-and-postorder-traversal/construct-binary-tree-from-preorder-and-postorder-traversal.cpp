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
    TreeNode* constructFromPrePost(vector<int>& preorder, vector<int>& postorder) {
        int n = preorder.size();
        if(n == 0) return nullptr;

        int i = 0;
        TreeNode* root = new TreeNode(preorder[i]);
        if(n == 1) return root;

        for(int j = 0 ; j < n ; j++){
            if(preorder[1] == postorder[j]){
                vector<int> leftpost(postorder.begin() , postorder.begin()+j+1);
                vector<int> leftpre(preorder.begin()+1 , preorder.begin()+j+2);

                vector<int> rightpost(postorder.begin()+j+1, postorder.end()-1);
                vector<int> rightpre(preorder.begin()+j+2 , preorder.end());

                root->left = constructFromPrePost(leftpre , leftpost);
                root->right = constructFromPrePost(rightpre , rightpost);
                break;
            }
        }
        return root;
    }
};