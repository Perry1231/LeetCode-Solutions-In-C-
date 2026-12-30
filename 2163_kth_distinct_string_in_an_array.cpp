class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<std::string, int> res;

        for(const auto& num : arr)
        {
            res[num]++;
        }

        for (const auto& s : arr) {
            if(res[s] == 1) k--;
            {
                if(k == 0)
                {
                    return s;
                }
            }
        }
       return "";
    }
};