class Solution {
public:
    bool checkRecord(string s) {
        int absent = 0;
        for(int i=0; i<s.size(); i++)
        {
            if(s[i] == 'A')
            {
                absent++;
                if(absent >=2) return false;
            }
            if(s[i] == 'L')
            {
                int ind= i;
                int ter =0;
                while(s[ind] == 'L')
                {
                    
                    ind++;
                    ter++;
                    if(ter >= 3) return false;
                }
            }
        }

        return true;
    }
};