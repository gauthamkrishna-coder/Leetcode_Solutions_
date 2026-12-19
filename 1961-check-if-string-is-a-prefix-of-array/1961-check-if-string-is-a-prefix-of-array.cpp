class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";
        for (const string& word : words) {
            prefix += word;
            if (prefix == s) {
                return true;
            }
            if (s.compare(0, prefix.size(), prefix) != 0 || prefix.size() > s.size()) {
                return false;
            }
        }
        return false;
}
};