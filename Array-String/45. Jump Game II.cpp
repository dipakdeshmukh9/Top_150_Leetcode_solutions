class Solution {
public:
    int jump(vector<int>& nums) {
        int farthest =0;
        int ans =0;
        int end = 0;
        for(int i=0;i<nums.size()-1;i++){
            farthest = max(farthest , nums[i]+i);
            if(farthest>=nums.size()-1){
                ans++;
                break;
            }
            if(i==end){
                ans++;
                end = farthest;
            }
        }
        return ans;
    }
};