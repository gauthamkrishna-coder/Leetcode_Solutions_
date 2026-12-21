class Solution {
public:
    bool isAcronym(vector<string>& words, string s) {
        int size = words.size();
        string word = "";
        for(int i=0; i<size; i++){
            word += words[i][0];
        }
        if(word==s){
            return true;
        }
        return false;
    }
};