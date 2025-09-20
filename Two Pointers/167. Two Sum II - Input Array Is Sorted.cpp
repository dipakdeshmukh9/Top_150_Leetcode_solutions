class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int s = 0 , e=nums.size()-1;
        while(s<=e){
            int total = nums[s]+nums[e];
            if(total == target) return {s+1 , e+1};
            else if(total > target) e--;
            else s++;
        }
        return {-1 , -1};
    }
};