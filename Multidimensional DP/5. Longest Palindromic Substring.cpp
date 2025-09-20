class Solution {
public:
    string expandFromCentre(int l , int r , string s , string str){
        int n = s.size();
        while(l>=0 && r<n && s[l]==s[r]){
            l--;
            r++;
        }
        if(str.size()<r-l-1){
            return s.substr(l+1 , r-l-1);
        }
        return str;
    }
    string longestPalindrome(string s) {
        int n = s.size();
        string str = "";
        for(int i=0;i<n;i++){
            str = expandFromCentre(i-1 , i+1 , s , str);
            str = expandFromCentre(i , i+1 , s , str);
        }
        return str;
    }
};