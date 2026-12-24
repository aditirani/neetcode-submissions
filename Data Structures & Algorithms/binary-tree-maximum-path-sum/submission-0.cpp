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
    int maxGain(TreeNode* node, int& maxSum){
        if(node == nullptr){
            return 0;
        }
        //3. ignore negative subtree contributions(clamp to 0)
        int leftGain = std::max(0,maxGain(node->left,maxSum));
        int rightGain = std::max(0,maxGain(node->right, maxSum));
        int currentPathSum = node->val + leftGain + rightGain;
        maxSum= std::max(maxSum, currentPathSum);

        return node->val + std::max(leftGain,rightGain);
    }
public:
    int maxPathSum(TreeNode* root) {
        //1. must handle all-negative trees, so dont start at 0
        int maxSum =INT_MIN;
        maxGain(root,maxSum);
        return maxSum;

    }
};
