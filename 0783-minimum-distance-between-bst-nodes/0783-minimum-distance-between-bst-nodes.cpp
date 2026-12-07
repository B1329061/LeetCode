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
    void iter(TreeNode* root,vector<int>& ref){
        if(root->left)iter(root->left,ref);
        ref.push_back(root->val);
        if(root->right)iter(root->right,ref);
        return;
    }
public:
    int minDiffInBST(TreeNode* root) {
        int curmin=INT_MAX;
        vector<int>ref;
        iter(root,ref);
        for(int i=0;i<ref.size()-1;++i)curmin=min(curmin,ref[i+1]-ref[i]);
        return curmin;
    }
};