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
     void inorder(TreeNode* node, vector<int>& result){
        if (node == nullptr) return;
        inorder(node->left, result);
        result.push_back(node->data);
        inorder(node->right, result);

    }
public:

	vector<int> kLargesSmall(TreeNode* root,int k){
        vector<int> result;
        inorder(root, result);
        return {result[k - 1],result[result.size()-k]};
        
		//your code goes here
	}
};




// class Solution {
//     void inorder(TreeNode* node, int k, int& cnt, int& small) {
//         if (node == nullptr || cnt >= k) return;

//         inorder(node->left, k, cnt, small);
//         cnt++;
//         if (cnt == k) {
//             small = node->data;
//             return;
//         }
//         inorder(node->right, k, cnt, small);
//     }

//     void reverseInorder(TreeNode* node, int k, int& cnt, int& large) {
//         if (node == nullptr || cnt >= k) return;

//         reverseInorder(node->right, k, cnt, large);
//         cnt++;
//         if (cnt == k) {
//             large = node->data;
//             return;
//         }
//         reverseInorder(node->left, k, cnt, large);
//     }

// public:
//     vector<int> kLargesSmall(TreeNode* root, int k) {
//         int cnt = 0, small = -1, large = -1;

//         inorder(root, k, cnt, small);

//         cnt = 0; 
//         reverseInorder(root, k, cnt, large);

//         return {small, large};
//     }
// };