class Solution {
public:
    int lengthOfLastWord(string s) {
        int e = s.size()-1;
        while(e>=0 && s[e]==' '){
            e--;
        }
        int start = e;
        while(start>=0 && s[start]!=' '){
            start--;
        }
        return e-start;
    }
};