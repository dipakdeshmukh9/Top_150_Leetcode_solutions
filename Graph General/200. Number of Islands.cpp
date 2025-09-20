class Solution {
public:
    void solve(int i , int j , vector<vector<char>>& grid){
        if(i<0 || j<0 || i>=grid.size() || j>=grid[0].size() || grid[i][j]!='1')return;
        grid[i][j]='#';
        solve(i+1 , j , grid); 
        solve(i-1 , j , grid); 
        solve(i , j+1 , grid); 
        solve(i , j-1 , grid); 
    }
    int numIslands(vector<vector<char>>& grid) {
     int m = grid.size() , n = grid[0].size();
     int count =0;
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(grid[i][j]=='1'){
                solve(i , j , grid);
                count++;
            }
        }
     }   
     return count;
    }
};