class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> wordSet(wordList.begin() , wordList.end());
        if(wordSet.find(endWord)==wordSet.end())return 0;
        queue<string>q;
        q.push(beginWord);
        int length = 1;
      while(!q.empty()){
        int size = q.size();
        for(int i=0;i<size;i++){
            string currentWord = q.front();
            q.pop();
            for(int j=0;j<currentWord.size();j++){
                char originalChar = currentWord[j];
                for(int c ='a' ; c<='z' ; c++){
                    currentWord[j] = c;
                    if(currentWord==endWord){
                        return length +1;
                    }
                    if(wordSet.find(currentWord)!=wordSet.end()){
                        q.push(currentWord);
                        wordSet.erase(currentWord);
                    }
                }currentWord[j] = originalChar;
            }
        }++length;
      }
      return 0;
    }
};