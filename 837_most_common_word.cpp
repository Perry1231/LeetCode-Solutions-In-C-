class Solution {
public:
    string mostCommonWord(string paragraph, vector<string>& banned) {
        std::unordered_set<string> banned_set(banned.begin(), banned.end());
       for (char &c : paragraph) {
        if (std::ispunct(static_cast<unsigned char>(c))) {
            c = ' ';
        } else {
            c = static_cast<char>(std::tolower(static_cast<unsigned char>(c)));
        }
    }


    std::stringstream ss(paragraph);
        std::string word;
        std::unordered_map<std::string, int> word_counts;
        
        std::string most_frequent_word;
        int max_count = 0;

        while (ss >> word) {
            if (banned_set.find(word) == banned_set.end()) {
                word_counts[word]++;
                
                if (word_counts[word] > max_count) {
                    max_count = word_counts[word];
                    most_frequent_word = word;
                }
            }
        }

        return most_frequent_word;

    }
};