class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0 , j=0 , n = s.size() , len =0;
        vector<int>v(255, -1);
        while(j<n){
            if(v[s[j]]!=-1){
                if(v[s[j]]>=i){
                    i=v[s[j]]+1;
                }
            }
            len = max(len , j-i+1);
            v[s[j]]=j;
            j++;
        }
  return len;
    }
};