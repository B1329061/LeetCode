class Solution {
private:
    void RVL(TreeNode* root,int& sum){
        if(!root->left&&!root->right){
            sum+=root->val;
            root->val=sum;
            return;
        }
        if(root->right)RVL(root->right,sum);
        sum+=root->val;
        root->val=sum;
        if(root->left)RVL(root->left,sum);
    }
public:
    TreeNode* convertBST(TreeNode* root) {
        if(!root)return nullptr;
        int sum=0;
        RVL(root,sum);
        return root;
    }
};