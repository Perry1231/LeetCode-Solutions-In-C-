class Solution {
public:
    int findLucky(vector<int>& arr) {
        std::map<int , int> Mymap;
        for(int ch : arr)
        {
            Mymap[ch]++; 
        }
        vector <int> res;

        int ans = -1;
        for (const auto& [key, value] : Mymap) {
        if(key == value) ans = value;
        }
        
        return ans;
    }
};