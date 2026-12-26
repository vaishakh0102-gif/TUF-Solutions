/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *      TreeNode(int val) : data(val) , left(nullptr) , right(nullptr) {}
 * };
 **/

class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==nullptr)return nullptr;
        if(root->data==key){
            if (root->left == nullptr) {
            return root->right;
            }
            if (root->right == nullptr) {
                return root->left;
            }

            TreeNode* temp = root->left;
            while (temp->right != nullptr) {
                temp = temp->right;
            }
            temp->right = root->right;
            return root->left;

        }
        TreeNode* prev=nullptr;
        TreeNode* cur=root;
        while(cur){
            if(key < cur->data){
                prev=cur;
                cur=cur->left;
                if(cur && key==cur->data){
                    if(cur->right){
                        if(cur->left){
                            TreeNode* temp=cur->left;
                            while(temp->right){
                                temp=temp->right;
                            }
                            temp->right=cur->right;
                            prev->left=cur->left;
                            free (cur);
                            break;
                        }
                        else{
                             prev->left=cur->right;
                             free (cur);
                             break;

                        }
                    }
                    else{
                        prev->left=cur->left;
                    }
                    free (cur);
                    break;
                }

            }
            else{
                prev = cur;
                cur = cur->right;
                if (cur && key == cur->data) {
                    if (cur->right) {
                        if (cur->left) {
                            TreeNode* temp = cur->left;
                            while (temp->right) {
                                temp = temp->right;
                            }
                            temp->right = cur->right;
                            prev->right = cur->left;
                        } else {
                            prev->right = cur->right;
                        }
                    } else {
                        prev->right = cur->left;
                    }
                    delete cur;
                    break;
                }
                

            }

        }
        return root;
       
        //your code goes here
    }
};