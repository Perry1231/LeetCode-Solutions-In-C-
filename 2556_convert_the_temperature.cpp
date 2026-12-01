class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double> ans;
        double Far = ((celsius *9)/5) + 32;
        double Kelv = celsius +  273.15000;
        
        ans.push_back(Kelv);
        ans.push_back(Far);
        return ans;
    }
};