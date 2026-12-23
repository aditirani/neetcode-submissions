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
    int height(TreeNode* node, int& maxDiameter){
        if(node == nullptr){
            return 0;
        }
        int leftHeight = height(node->left,maxDiameter);
        int rightHeight = height(node->right, maxDiameter);
        maxDiameter = std::max(maxDiameter, leftHeight+rightHeight);
        return 1+ std:: max(leftHeight,rightHeight);

    }
public:
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter = 0;
        height(root,maxDiameter);
        return maxDiameter;
    }
};
