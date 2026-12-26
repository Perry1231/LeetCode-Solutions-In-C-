class Solution {
public:
    string toLowerCase(string s) {
        int i=0;
    while (s[i])
    {
    char c=s[i];
    if (isupper(c)) c=tolower(c);
    std::swap(c ,s[i]);
    i++;
    }

    return s;
    }
};