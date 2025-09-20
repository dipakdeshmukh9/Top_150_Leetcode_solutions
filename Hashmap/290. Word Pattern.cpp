class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char , int> p2i;
        unordered_map<string , int> w2i;
        int i =0  , n = pattern.size();
        istringstream in(s);
        for(string word ; in>>word ; i++){
            if(p2i[pattern[i]]!=w2i[word]){
                return false;
            }
            p2i[pattern[i]]=w2i[word]=i+1;
        }
        return i==n;
        
    }
};