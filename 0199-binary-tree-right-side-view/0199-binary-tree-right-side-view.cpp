class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        if(!root)return {};
        vector<int>res;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            int n=q.size();
            int temp;
            for(int i=0;i<n;++i){
                TreeNode* cur=q.front();
                q.pop();
                if(i==n-1)temp=cur->val;
                if(cur->left)q.push(cur->left);
                if(cur->right)q.push(cur->right);
            }res.push_back(temp);
        }return res;
    }
};
//[5,2,4,3,1]
//[2,5,1,3,4]
//[1,2,3,4,5]