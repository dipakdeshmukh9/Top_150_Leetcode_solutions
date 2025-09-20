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
    TreeNode* buildTreeRecur(vector<int>& postorder, vector<int>& inorder, int left , int right , int& postIndex) {
    if(left>right)return nullptr;
    int nodeVal = postorder[postIndex];
    postIndex--;
    TreeNode* newnode = new TreeNode(nodeVal);
    int inOrderIndex = m[nodeVal];
     newnode->right  = buildTreeRecur(postorder , inorder  , inOrderIndex+1 , right, postIndex);
    newnode->left = buildTreeRecur(postorder , inorder , left , inOrderIndex-1 , postIndex);
    return newnode;
    }
   TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int inOrderSize = inorder.size();
        int postIndex =inOrderSize-1;
        for(int i=0;i<inOrderSize;i++){
            m[inorder[i]]=i;
        }
        return buildTreeRecur(postorder , inorder , 0 , inOrderSize-1 , postIndex);
    }
};