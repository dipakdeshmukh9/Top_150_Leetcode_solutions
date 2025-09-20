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
    bool isValidTree(TreeNode* root , long long l , long long r){
        if(!root)return true;
        if(root->val > l and root->val < r) return isValidTree(root->left , l , root->val) && isValidTree(root->right , root->val , r);
        else return false;
    }
    bool isValidBST(TreeNode* root) {
        long long int mini = -10000000000 , max = 10000000000;
        return isValidTree(root , mini , max);
    }
};