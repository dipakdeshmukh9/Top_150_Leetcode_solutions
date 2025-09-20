class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> mp(200 , 0);
        for(int i=0;i<t.size();i++){
            mp[t[i]]++;
        }
        int startidx = -1;
        int count = t.size();
        int n = s.size();
        int l =0 , r=0;
        int minlen = INT_MAX;
        while(r<n){
            if(mp[s[r++]]-->0){
                count--;
            }
            while(count==0){
                if(r-l<minlen){
                    startidx = l;
                    minlen = r-l;
                }
                if(mp[s[l++]]++ ==0){
                    count++;
                }
            }
        }
        return minlen==INT_MAX ? "": s.substr(startidx , minlen);
    }
};