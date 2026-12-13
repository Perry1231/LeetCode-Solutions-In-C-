class Solution {
public:

    char oper(char letter, int index)
    {   
        char reska = static_cast<char>(letter + (index - '0'));
        return reska;
    }
    string replaceDigits(string s) {
        for(int i=0; i< s.size(); i++)
        {
            if(std::isdigit(static_cast<unsigned char>(s[i])))
            {
                s[i]=oper(s[i-1], s[i]);
            }
        }
        return s;
    }
};