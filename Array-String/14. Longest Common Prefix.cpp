class Solution {
public:
    string longestCommonPrefix(vector<string>& v) {
        int n = v.size();
        sort(v.begin() , v.end());
        string first = v[0] , last = v[n-1];
        string res ="";
        for(int i=0;i<min(first.size() , last.size()) ; i++){
            if(first[i]!=last[i]){
                return res;
            }
            res+= first[i];
        }
        return res;
    }
};