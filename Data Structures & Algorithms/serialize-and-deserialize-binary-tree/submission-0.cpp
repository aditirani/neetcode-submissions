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

class Codec {
    private:
    void serializeDFS(TreeNode* root, std::ostringstream& out){
        //1. record empty slots explicitly so shape is preserved
        if(root==nullptr){
            out<<"#,";
            return;
        }
        //2. write root first(pre-orfder),then left, then right
        out<<root->val<<',';
        serializeDFS(root->left, out);
        serializeDFS(root->right,out);
    }
    TreeNode* deserializeDFS(std::queue<std::string>& tokens){
        //1. taken next token in pre-order
        std::string token = tokens.front();
        tokens.pop();
        //2: '# menans this brannch is empty
        if(token == "#"){
            return nullptr;
        }
        //3. build node, then reconstruct left and right subtrees
        TreeNode* node = new TreeNode(std::stoi(token));
        node->left = deserializeDFS(tokens);
        node->right = deserializeDFS(tokens);
        return node;
    }
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        std::ostringstream out;
        serializeDFS(root,out);
        return out.str();
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        std::queue<std::string> tokens;
        std::stringstream ss(data);
        std::string item;
        //split comma separated string into tokens
        while(std::getline(ss,item,',')){
            if(!item.empty())
{
    tokens.push(item);
}        }
return deserializeDFS(tokens);
    }
    
};
