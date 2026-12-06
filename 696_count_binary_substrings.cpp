class Solution {
public:
    int countBinarySubstrings(string s) {
        if(s.empty()) return 0;
        int res =0;
        int i=1;

        int prev = 0;
        int curr = 1;
            while(i < s.size())
            {
                
                if(s[i] == s[i - 1]) curr++;
                else if (s[i] != s[i - 1]) res+=std::min(prev, curr),prev=curr, curr=1;
                i++;
            }
            res += std::min(prev, curr);
        return res;
    }
};