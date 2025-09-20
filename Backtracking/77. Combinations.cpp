class Solution {
public:
    vector<vector<int>> ans;
    void helper(int idx , int n , int k , vector<int>& current){
        if(k==current.size()){
            ans.push_back(current);
            return;
        }
        for(int i=idx;i<n+1;i++){
            current.push_back(i);
            helper(i+1 , n , k , current);
            current.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> current;
        helper(1 , n , k, current );
        return ans;
    }
};