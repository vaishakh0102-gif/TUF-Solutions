/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode* left;
 *     TreeNode* right;
 * };
 */

class Solution {
public:
    vector<int> findMinMax(TreeNode* root) {
        if(root==NULL)return{};
        TreeNode* node=root;
        while(node->left){
            node=node->left;
        }
        int mini=node->val;

        node=root;
        while (node->right) {
        node = node->right;
        }
        int maxi = node->val;

        return {mini, maxi};
        
        // Your code goes here
    }
};