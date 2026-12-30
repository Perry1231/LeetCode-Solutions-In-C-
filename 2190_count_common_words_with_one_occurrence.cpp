class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int count =0;
        //===================================1
        map<std::string, int> map1;
        map<std::string, int> map2;

        for(const auto& s : words1)
        {
            map1[s]++;
        } 

        for(const auto& s : words2)
        {
            map2[s]++;
        } 
        //===================================2
        for (const auto& [word, freq1] : map1) {
            if (freq1 == 1) {
                auto it = map2.find(word);
                if (it != map2.end() && it->second == 1) {
                    count++;
                }
            }
        }

        return count;
    }
};