class Solution {
public:
    bool areOccurrencesEqual(string s) {
        std::map<char, int> letterCounts;

    for (char c : s) {
            letterCounts[c]++;
    }
    int count = letterCounts[s[0]];
    for (auto pair : letterCounts) {
            if (pair.second != count) { 
                return false;
            }
        }

    return true;
}
};