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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        //step 1: both identical
        if(p==nullptr && q==nullptr){
            return true;
        }
        //step 2: one is empty , other isn't
        if(p==nullptr || q==nullptr){
            return false;
        }
        //3: value mismatch at current node
        if(p->val!=q->val){
            return false;
        }
        //4. both subtrees mustmatch
        return isSameTree(p->left,q->left) && isSameTree(p->right,q->right);
        
    }
};
