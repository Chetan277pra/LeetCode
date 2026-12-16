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
    int low , high;
    TreeNode* rec(TreeNode* root){

        if(!root) return nullptr;

        if(root->val < low) {
            return rec(root->right);
        }
        if(root->val > high){
            return rec(root->left);
        }
        if(root->val == low){
            root->left = nullptr;
        }
        if(root->val == high){
            root->right = nullptr;
        }
        if(root->left ){
            if(root->left->val < low ){
                 root->left = rec(root->left->right);
            }
            else if(root->left->val > high){
                 root->left = rec(root->left->left);
            }
        }
        if(root->right ){

           if(root->right->val < low ){
                root->right = rec(root->right->right);
            }
            else if(root->right->val > high){
                root->right = rec(root->right->left);
            }
        }
        rec(root->left);
        rec(root->right);
        return root;
    }

    TreeNode* trimBST(TreeNode* root, int l, int h) {
        low = l;
        high = h;
        return rec(root);
    }
};