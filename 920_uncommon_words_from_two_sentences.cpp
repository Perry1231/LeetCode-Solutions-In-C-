class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        vector<string> result;
        map<std::string, int> map1;
        map<std::string, int> map2;

        std::string word = "";
        for (int i = 0; i <= s1.size(); i++) {
            if (i == s1.size() || s1[i] == ' ') {
                if (!word.empty()) {
                    map1[word]++;
                    word.clear();
                }
            } else {
                word += s1[i];
            }
        }

        word.clear();
        for (int i = 0; i <= s2.size(); i++) {
            if (i == s2.size() || s2[i] == ' ') {
                if (!word.empty()) {
                    map2[word]++;
                    word.clear();
                }
            } else {
                word += s2[i];
            }
        }
        //===================================2
        for (const auto& [w, freq1] : map1) {
            if (freq1 == 1 && map2.find(w) == map2.end()) {
                result.push_back(w);
            }
        }

        for (const auto& [w, freq2] : map2) {
            if (freq2 == 1 && map1.find(w) == map1.end()) {
                result.push_back(w);
            }
        }
        return result;
    }
};