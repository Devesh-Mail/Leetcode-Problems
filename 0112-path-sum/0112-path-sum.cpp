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
    bool hasPathSum(TreeNode* root, int targetSum) {

        if(root==NULL)
            return false;
        queue<pair<TreeNode*,int>> que;
        que.push({root,root->val});
        while(!que.empty()){
            auto[curr,sum]=que.front();
            que.pop();
            if(curr->left==NULL && curr->right==NULL){
                if(sum==targetSum)
                    return true;
                continue;
            }
            if(curr->left!=NULL)
                que.push({curr->left,sum+curr->left->val});
            if(curr->right!=NULL)
                que.push({curr->right,sum+curr->right->val});
        }
        return false;
    }
};