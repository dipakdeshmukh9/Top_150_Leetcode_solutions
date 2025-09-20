class Solution {
public:
    int maxArea(vector<int>& height) {
        int s =0 ,e =height.size()-1;
        int maxArea = 0;
        while(s<=e){
       int currentArea = min(height[s] , height[e])*(e-s);
       maxArea = max(maxArea , currentArea);
       if(height[s]<height[e]){
        s++;
       }else{
        e--;
       }
        }
        return maxArea;
    }
};