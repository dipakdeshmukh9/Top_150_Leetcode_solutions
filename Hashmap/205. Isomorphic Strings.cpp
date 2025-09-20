class Solution {
public:
    bool isIsomorphic(string s, string t) {
        vector<int> indexS(200, 0);
        vector<int> indexT(200 , 0);
        for(int i=0;i<s.size();i++){
            if(indexS[s[i]]!=indexT[t[i]]){
                return false;

            }
            indexS[s[i]]=indexT[t[i]]=i+1;
        }
        return true;
    }
};