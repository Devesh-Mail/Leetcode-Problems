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
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root==NULL)
            return {};
        vector<vector<int>> ans;
        queue<pair<TreeNode*,int>> que;
        unordered_map<TreeNode* , TreeNode*> parent;
        parent[root]=NULL;
        que.push({root,root->val});
        while(!que.empty()){
            auto[curr,sum]=que.front();
            que.pop();
            if(curr->left==NULL && curr->right==NULL){
                if(sum==targetSum){
                    vector<int> t;
                    while(curr!=NULL){
                        t.push_back(curr->val);
                        curr=parent[curr];
                    }
                    reverse(t.begin(),t.end());
                    ans.push_back(t);
                }
                continue;
            }
            if(curr->left!=NULL){
                que.push({curr->left,sum+curr->left->val});
                parent[curr->left]=curr;
            }
            if(curr->right!=NULL){
                que.push({curr->right,sum+curr->right->val});
                parent[curr->right]=curr;
            }
        }
        return ans;
    }
};