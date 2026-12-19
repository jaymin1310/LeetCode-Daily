class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, k = 0;
        while (i < s.length() && k < words.size()) {
            if (s.substr(i, words[k].length()) != words[k]) {
                return false;
            }

            i += words[k].length();
            k++;
        }
        if (i < s.length())
            return false;

        return true;
    }
};