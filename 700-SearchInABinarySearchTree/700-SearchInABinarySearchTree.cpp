// Last updated: 12/15/2026, 10:25:11 PM
// class Solution {
// public:
//     TreeNode* searchBST(TreeNode* root, int val) {
//         if(root == NULL || root->val == val)
//             return root;

//         if(val < root->val)
//             return searchBST(root->left, val);

//         return searchBST(root->right, val);
//     }
// };

class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        while(root) {
            if(root->val == val)
                return root;

            if(val < root->val)
                root = root->left;
            else
                root = root->right;
        }

        return NULL;
    }
};