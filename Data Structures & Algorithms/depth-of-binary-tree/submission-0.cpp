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
    int maxDepth(TreeNode* root) {
        if(root==nullptr){
            return 0;
        }
        //2. step 2. Ask both subtrees for their depths
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        //step 3: add 1 for the current node
        return 1+std::max(leftDepth,rightDepth);
    }
};
