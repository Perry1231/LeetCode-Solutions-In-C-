class Solution {
public:
    int canFormAndScore(const std::string& word, std::vector<int>& count, const std::vector<int>& score) {
        std::vector<int> tempCount = count; 
        int sum = 0;

        for (char ch : word) {
            if (tempCount[ch - 'a'] == 0) {
                return 0;
            }
            tempCount[ch - 'a']--; 
            sum += score[ch - 'a'];
        }

        count = tempCount;
        return sum;
    }

    int dfs(int i, const std::vector<std::string>& words, std::vector<int>& count, const std::vector<int>& score) {
        if (i == words.size()) {
            return 0;
        }

        int skip = dfs(i + 1, words, count, score);

        int take = 0;
        std::vector<int> savedCount = count;
        int wordScore = canFormAndScore(words[i], count, score);
        
        if (wordScore > 0) {
            take = wordScore + dfs(i + 1, words, count, score);
            count = savedCount;
        }

        return std::max(skip, take);
    }

    int maxScoreWords(std::vector<std::string>& words, std::vector<char>& letters, std::vector<int>& score) {
        std::vector<int> count(26, 0);
        for (char ch : letters) {
            count[ch - 'a']++;
        }

        return dfs(0, words, count, score);
    }
};