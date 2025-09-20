/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        queue<Node*>q;
        unordered_map<Node* , Node*> cloneMap;
        if(!node)return nullptr;
        cloneMap[node] = new Node(node->val);
        q.push(node);
        while(!q.empty()){
            Node* cur = q.front();
            q.pop();
            for(Node* neighbor : cur->neighbors){
                if(cloneMap.find(neighbor)==cloneMap.end()){
                    cloneMap[neighbor] = new Node(neighbor->val);
                    q.push(neighbor);
                }
                cloneMap[cur]->neighbors.push_back(cloneMap[neighbor]);
            }
        }
        return cloneMap[node];
    }
};