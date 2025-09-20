class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prereq) {
       vector<vector<int>> adj(n);
       for(auto it : prereq){
        adj[it[1]].push_back(it[0]);
       }
       vector<int> indegree(n);
       for(int i=0;i<n;i++){
        for(int j : adj[i]){
            indegree[j]++;
        }
       }
       queue<int>q;
       for(int i=0;i<n;i++){
        if(indegree[i]==0){
            q.push(i);
        }
       }
       vector<int> ans;
      while(!q.empty()){
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for(int j : adj[node]){
            indegree[j]--;
            if(indegree[j]==0){
                q.push(j);
            }
        }
      }
    if(ans.size()==n)return ans;
    return {};
    }
};