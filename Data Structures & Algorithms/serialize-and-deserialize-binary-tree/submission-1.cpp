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
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(root == nullptr){
            return "";
        }

        queue<TreeNode*> q;
        q.push(root);
        string res = to_string(root->val);

        
        while(!q.empty()){

            TreeNode* node = q.front();
            q.pop();


            if(node->left != nullptr){
                q.push(node->left);
                res += "," + to_string(node->left->val);
            }else{
                res += ",null";
            }

            if(node->right != nullptr){
                q.push(node->right);
                res += "," + to_string(node->right->val);
            }else{
                res += ",null";
            }

        }

        return res;

    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        
        if(data.empty()) return nullptr;

        stringstream ss(data);
        string token;
        getline(ss, token, ',');

        TreeNode* root = new TreeNode(stoi(token));
        queue<TreeNode*> q;
        q.push(root);


        while(getline(ss, token, ',')){
            
            TreeNode* node = q.front();
            q.pop();

            if(token == "null"){
                node->left = nullptr;    
            }else{
                TreeNode* node_left = new TreeNode(stoi(token));
                node->left = node_left;
                q.push(node_left);
            }
            
            getline(ss, token, ',');
            if(token == "null"){
                node->right = nullptr;    
            }else{
                TreeNode* node_right = new TreeNode(stoi(token));
                node->right = node_right;
                q.push(node_right);
            }
        }

        return root;

    }
};
