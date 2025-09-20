/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        int size = grid.size();
        return buildTree(grid , 0, 0, size);
    }
    Node* buildTree(vector<vector<int>>& grid , int row , int col , int size){
        if(size==1 )return new Node(grid[row][col]==1 , true , nullptr , nullptr , nullptr , nullptr);
        int newSize = size/2;
        Node* topLeft = buildTree(grid , row , col , newSize);
        Node* topRight = buildTree(grid , row , col+newSize , newSize);
        Node* bottomLeft = buildTree(grid , row+newSize , col , newSize);
        Node* bottomRight = buildTree(grid , row+newSize , col+newSize , newSize);
        if(topLeft->isLeaf && topRight->isLeaf && bottomLeft->isLeaf && bottomRight->isLeaf && ((topLeft->val && topRight->val && bottomLeft->val && bottomRight->val) || (!topLeft->val && !topRight->val && !bottomLeft->val && !bottomRight->val)))return new Node(topLeft->val , true , nullptr , nullptr , nullptr , nullptr);
        else{
            return new Node(false , false ,topLeft,  topRight , bottomLeft , bottomRight);
        }
    }
};