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
unordered_map<int,int> inorderMap;
int preIndex = 0;
TreeNode* build(vector<int>& preorder, int left, int right){
    //no nodes in this subtree
    if(left>right)
    return nullptr;
    //first available preorder value is root
    int rootVal = preorder[preIndex++];
    TreeNode* root = new TreeNode(rootVal);
    //find root position in inorder
    int mid = inorderMap[rootVal];
    //build left subtree first
    root->left = build(preorder, left, mid-1);
    //then build right subtree
    root->right = build(preorder, mid+1,right);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++){
            inorderMap[inorder[i]]=i;
        }
        return build(preorder,0,inorder.size()-1);
    }
};
