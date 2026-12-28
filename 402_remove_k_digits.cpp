class Solution {
public:
    string removeKdigits(string num, int k) {
        if(num.size() == k) return "0";
        int ind =1;
        while(k >0 && ind < num.size())
        {
            
            if(num[ind-1] > num[ind]) { num.erase(ind-1, 1); k--; if(ind-- > 1) ind--;}
            ind++;

        }

        if(k >0)
        {
            while(k>0)
            {
                num.erase(num.size()-1);
                k--;
            }
        }

        ind =0;
        while( ind < num.size() && num[ind] == '0')
        {
            ind++;
        }
        num.erase(0, ind);
        if(num.empty()) return "0";
        return num;
    }
};