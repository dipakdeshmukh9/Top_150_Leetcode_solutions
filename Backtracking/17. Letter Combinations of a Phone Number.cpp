class Solution {
public:
   void solve(string digits , string output , int i , vector<string>& ans , string mapping[]){
    if(i>=digits.size()){
        ans.push_back(output);
        return;
    }
    int number = digits[i]-'0';
    string val = mapping[number];
    for(int j=0;j<val.size();j++){
        output.push_back(val[j]);
        solve(digits , output , i+1 , ans , mapping);
        output.pop_back();
    }
   }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        if(digits.size()==0)return ans;
        string output = "";
        int i =0;
        string mapping[]={"", "" , "abc" , "def" , "ghi" , "jkl" , "mno" , "pqrs" , "tuv" , "wxyz"};
        solve(digits , output , i , ans , mapping);
        return ans;
    }
};