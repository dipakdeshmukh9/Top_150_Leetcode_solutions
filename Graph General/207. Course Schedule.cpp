class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<vector<int>> adj(numCourses);
        for(auto it : prerequisites){
            adj[it[1]].push_back(it[0]);
        }
        vector<int> indegree(n , 0);
        for(int i=0;i<n;i++){
            for(auto neighbor : adj[i]){
                indegree[neighbor]++;
            }
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int> topoOrder;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            topoOrder.push_back(node);
            for(int neighbor : adj[node]){
                indegree[neighbor]--;
                if(indegree[neighbor]==0){
                    q.push(neighbor);
                }
            }
        }
        if(topoOrder.size()==n)return true;
        else return false;
    }
};