// Last updated: 12/15/2026, 10:24:12 PM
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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>>mp;
        queue<pair<TreeNode*,pair<int,int>>>q;
        q.push({root,{0,0}});
        vector<vector<int>>ans;
        if(root==NULL)return ans;
        while(!q.empty()){
            auto it=q.front();
            auto node=it.first;
            auto hl=it.second.first;
            auto vl=it.second.second;
            q.pop();
            mp[hl][vl].insert(node->val);
            if(node->left)q.push({node->left,{hl-1,vl+1}});
            if(node->right)q.push({node->right,{hl+1,vl+1}});
        }for(auto it:mp){
            vector<int>curr;
            for(auto y:it.second){
                for(auto x:y.second){
                    curr.push_back(x);
                }
            }ans.push_back(curr);
        }return ans;
    }
};