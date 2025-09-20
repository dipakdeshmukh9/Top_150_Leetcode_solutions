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
    unordered_map<int , int> m;
    TreeNode* buildTreeRecur(vector<int>& preorder, vector<int>& inorder, int left , int right , int& preIndex) {
    if(left>right)return nullptr;
    int nodeVal = preorder[preIndex];
    preIndex++;
    TreeNode* newnode = new TreeNode(nodeVal);
    int inOrderIndex = m[nodeVal];
    newnode->left = buildTreeRecur(preorder , inorder , left , inOrderIndex-1 , preIndex);
    newnode->right  = buildTreeRecur(preorder , inorder  , inOrderIndex+1 , right, preIndex);
    return newnode;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int inOrderSize = inorder.size();
        int preIndex =0;
        for(int i=0;i<inOrderSize;i++){
            m[inorder[i]]=i;
        }
        return buildTreeRecur(preorder , inorder , 0 , inOrderSize-1 , preIndex);
    }
};