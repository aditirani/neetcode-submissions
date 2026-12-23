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
    private:
    int checkHeight(TreeNode* node){
        //step1: empty tree has height 0
        if(node==nullptr){
            return 0;
        }
        //step2: ask both subtrees for their heights
        int leftHeight = checkHeight(node->left);
        if(leftHeight == -1){
            return -1;
        }
        int rightHeight = checkHeight(node->right);
        if(rightHeight == -1){
            return -1;
        }
        //step 3: check balance condition at this node
        if(std::abs(leftHeight-rightHeight)>1){
            return -1;
        }
        return 1+std::max(leftHeight, rightHeight);
    }

public:
    bool isBalanced(TreeNode* root) {
        return checkHeight(root)!=-1;
    }
};
