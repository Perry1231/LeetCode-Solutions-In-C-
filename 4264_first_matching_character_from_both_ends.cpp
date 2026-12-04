class Solution {
public:
    int firstMatchingIndex(string s) {
        int pos =0;
        bool isFind = false;
        while(isFind == false && pos < s.size())
        {
            if(s[pos] == s[s.size() - pos - 1]) {return pos; isFind = true;}
            pos++;
        }

        return -1;
    }
};