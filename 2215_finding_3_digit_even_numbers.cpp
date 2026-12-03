class Solution {
public:
    vector<int> findEvenNumbers(vector<int>& digits) {
        set<int> unique_res;
    

        for(int i =0; i<digits.size(); i++)
        {   
           
            if (digits[i] == 0) continue;
            for(int j=0; j<digits.size(); j++)
            { 
                if (i == j) continue;
                for(int k=0; k<digits.size(); k++)
                {
                    if (k == i || k == j) continue; 
                    if (digits[k] % 2 != 0) continue;
                int temp1 = digits[i]*100 + digits[j]*10 + digits[k];
                unique_res.insert(temp1);
                }
            }
        }

        return vector<int>(unique_res.begin(), unique_res.end());
    }
};