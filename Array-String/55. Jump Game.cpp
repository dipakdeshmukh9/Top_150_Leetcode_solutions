class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxIdx = nums[0];
        for(int i=0;i<nums.size();i++){
            if(maxIdx>=nums.size()-1)return true;
            if(nums[i]==0 and maxIdx==i)return false;
            if(nums[i]+i > maxIdx) maxIdx = nums[i]+i;
        }
        return true;
    }
};