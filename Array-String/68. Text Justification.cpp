class Solution {
public:
    string buildLine(vector<string>& lineWords , int maxWidth , bool isLastLine){
        if(lineWords.empty()) return string(maxWidth , ' ');
        int wordCount = lineWords.size();
        int totalChars =0;
        for(const string& word : lineWords){
            totalChars += word.size();
        }
        int totalSpaces = maxWidth - totalChars;
        if(wordCount==1 || isLastLine){
            string line = lineWords[0];
            for(int i=1;i<wordCount ; i++){
                line += " "+ lineWords[i];
            }line += string(maxWidth - line.size() , ' ');
            return line;
        }else{
            int spaceSlots = wordCount-1;
            int baseSpace = totalSpaces / spaceSlots;
            int extraSpace = totalSpaces % spaceSlots;
            string line = lineWords[0];
            for(int i=1;i<wordCount ; i++){
                int spaces = baseSpace + (i<=extraSpace ? 1 : 0);
                line += string(spaces , ' ')+lineWords[i];
            }
            return line;
        }
    }
    vector<string> fullJustify(vector<string>& words, int maxWidth) {
        vector<string> result;
        if(maxWidth==0 || words.empty()) return result;
        vector<string> currentLine;
        int currentLength = 0;
        for(const string& word : words){
            if(currentLine.size() + word.size() + currentLength > maxWidth){
                result.push_back(buildLine(currentLine , maxWidth , false));
                currentLine.clear();
                currentLength  =0;
            }
            currentLine.push_back(word);
            currentLength += word.size();
        }
        if(!currentLine.empty()){
            result.push_back(buildLine(currentLine , maxWidth , true));
        }
        return result;
    }
};