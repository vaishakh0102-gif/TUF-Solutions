/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int data) : data(data) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution {
public:
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        if (preorder.empty()) return NULL;

        TreeNode* root = new TreeNode(preorder[0]);
        for (int i = 1; i < preorder.size(); i++) {
            insertIntoBST(root, preorder[i]);
        }
        return root;
       
        //your code goes here
    }
    void insertIntoBST(TreeNode* root, int data) {
        TreeNode* curr = root;
        while (true) {
            if (data < curr->data) {
                if (curr->left == NULL) {
                    curr->left = new TreeNode(data);
                    break;
                }
                curr = curr->left;
            } else {
                if (curr->right == NULL) {
                    curr->right = new TreeNode(data);
                    break;
                }
                curr = curr->right;
            }
        }
    }
};