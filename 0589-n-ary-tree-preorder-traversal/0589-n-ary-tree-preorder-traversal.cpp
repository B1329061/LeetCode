class Solution {
public:
    void Npre(Node* root,vector<int>& res){
        if(!root)return;
        res.push_back(root->val);
        for(auto it : root->children){
            Npre(it,res);
        }
    }
    vector<int> preorder(Node* root) {
        vector<int> res;
        Npre(root,res);
        return res;
    }
};