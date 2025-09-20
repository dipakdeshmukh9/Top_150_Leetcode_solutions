class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
     int maxSum = INT_MIN;
     int minSum = INT_MAX;
     int currMaxSum = 0;
     int currMinSum =0;
     int totalSum =0;
     for(int i=0;i<nums.size();i++){
        currMaxSum = max(currMaxSum , 0)+nums[i];
        maxSum = max(maxSum , currMaxSum);
        currMinSum = min(currMinSum , 0)+nums[i];
        minSum = min(minSum , currMinSum);
        totalSum += nums[i];
     }   
     if(minSum == totalSum)return maxSum;
     else return max(maxSum , totalSum - minSum);
    }
};