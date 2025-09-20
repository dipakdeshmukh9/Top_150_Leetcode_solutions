class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size() , n = matrix[0].size();
        int s =0 ,e =m*n-1;
        while(s<=e){
            int mid = s+(e-s)/2;
            int mid_val = matrix[mid/n][mid%n];
            if(mid_val == target)return true;
            else if(mid_val >target)e--;
            else s++;
        }
        return false;

    }
};