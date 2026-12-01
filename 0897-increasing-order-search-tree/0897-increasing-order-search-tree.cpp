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
    void LVR(TreeNode* root,queue<int>& q){
        if(!root)return;
        LVR(root->left,q);
        q.push(root->val);
        LVR(root->right,q);
    }
public:
    TreeNode* increasingBST(TreeNode* root) {
        queue<int>q;
        LVR(root,q);
        TreeNode* ret=new TreeNode(q.front());
        TreeNode* retr=ret;
        q.pop();
        while(!q.empty()){
            ret->left=nullptr;
            ret->right=new TreeNode(q.front());
            ret=ret->right;
            q.pop();
        }return retr;
    }
};