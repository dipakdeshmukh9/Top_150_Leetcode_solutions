class Solution {
public:
    bool helper(string s1 , string s2 , string s3 , int i , int j , int k , vector<vector<int>>& dp){
        if(dp[i][j]!=-1)return dp[i][j];
        if(i==s1.size() && j==s2.size() && k==s3.size())return true;
        bool x = false , y = false;
        if(i!=s1.size()){
            if(s1[i]==s3[k]){
                x = helper(s1 , s2 , s3 , i+1 , j, k+1 , dp);
            }
        }
        if(j!=s2.size()){
            if(s2[j]==s3[k]){
                y = helper(s1 , s2 , s3 , i , j+1, k+1 , dp);
            }
        }
        return dp[i][j] = x||y;
    }
    bool isInterleave(string s1, string s2, string s3) {
        int a = s1.size() , b = s2.size();
        vector<vector<int>>dp(a+1 , vector<int>(b+1 , -1));
        return helper(s1 , s2 , s3 , 0, 0, 0, dp);
    }
};