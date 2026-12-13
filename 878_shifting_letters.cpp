class Solution {
public:

    char oper(char letter, int index)
    {   
    return static_cast<char>('a' + (letter - 'a' + index) % 26);
    }
    std::string shiftingLetters(string s, vector<int>& shifts) {
        int total_shift = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            total_shift = (total_shift + shifts[i]) % 26;
            s[i] = oper(s[i], total_shift);
        }
        return s;
    }
};